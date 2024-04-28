/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   code_gen.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 12:30:23 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/28 16:42:11 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// ok I'm just not going to do arrays.

#include "../headers/code_gen.h"

#ifdef __DEBUG__
void debug_printf(char *fmt, ...) {
  va_list args;
  va_start(args, fmt);
  vfprintf(stderr, fmt, args);
  va_end(args);
}
#endif
#ifndef __DEBUG__
void debug_printf(char *fmt, ...) { (void)fmt; }
#endif

t_global_stack *s = &(t_global_stack){NULL, NULL};

int gen_value(t_value *val) {
  int regA = scratch_alloc();
  switch (val->value_type) {
  case VAL_BOOL:
    printf("movq $%i, %s\n", val->boolean, register_name(regA));
    break;
  case VAL_CHAR:
    printf("movq $%i, %s\n", val->char_lit, register_name(regA));
    break;
  case VAL_INT:
    printf("movq $%i, %s\n", val->int_lit, register_name(regA));
    break;
  case VAL_VAR:
    printf("movq %s, %s\n", symbol_codegen(val->name), register_name(regA));
    break;
  case VAL_STR_LIT:
  case VAL_ARR_LIT:
  case VAL_ARR:
    printf("NOT IMPLIMENTED\n");
    break;
  }
  return regA;
}

int gen_expr(t_expr *expr) {
  int regA;
  int regB;
  t_expr *tmp;

  debug_printf("%i, %i\n", __LINE__, expr->kind);
  switch (expr->kind) {
  case EXPR_DEC:
    regA = scratch_alloc();
    regB = scratch_alloc();
    printf("movq %s, %s\n", symbol_codegen(expr->value->name),
           register_name(regA));
    printf("movq $1, %s\n", register_name(regB));
    printf("subq %s, %s\n", register_name(regB), register_name(regA));
    printf("movq %s, %s\n", register_name(regA),
           symbol_codegen(expr->value->name));
    scratch_free(regB);
    break;
  case EXPR_INC:
    regA = scratch_alloc();
    regB = scratch_alloc();
    printf("movq %s, %s\n", symbol_codegen(expr->value->name),
           register_name(regA));
    printf("movq $1, %s\n", register_name(regB));
    printf("addq %s, %s\n", register_name(regB), register_name(regA));
    printf("movq %s, %s\n", register_name(regA),
           symbol_codegen(expr->value->name));
    scratch_free(regB);
    break;
  case EXPR_DEREF:
    // idk why theres two
    regA = scratch_alloc();
    break;
  case EXPR_OP:
    // Helper function generates code
    debug_printf("%i\n", __LINE__);
    regA = gen_expr(expr->left);
    regB = expr->right ? gen_expr(expr->right) : -1;
    debug_printf("%i\n", __LINE__);

    gen_expr_op(expr, regA, regB); // Returns what we want in regA
    debug_printf("%i\n", __LINE__);
    break;
  case EXPR_VAL:
    regA = gen_value(expr->value);
    break;
  case EXPR_FCNT_CALL:
    tmp = expr->next;
    while (tmp) {
      regA = gen_expr(tmp->left);
      printf("pushq %s\n", register_name(regA));
      scratch_free(regA);
      tmp = tmp->next;
    }
    printf("call %s\n", expr->var);
    regA = scratch_alloc();
    printf("movq %%rax, %s\n", register_name(regA));
    break;
  case EXPR_UNARY:
    regA = gen_expr(expr->left);
    if (expr->op == OP_LOGICAL_NOT) {
      printf("not %s\n", register_name(regA));
    } else {
      // only other unary operator
      printf("neg %s\n", register_name(regA));
    }
    break;
  case EXPR_ASMT:
    regA = gen_expr(expr->left);
    printf("movq %s, %s\n", register_name(regA), symbol_codegen(expr->var));
    break;
  case EXPR_PARENT:
    regA = gen_expr(expr->left);
    break;
  }
  return regA;
}

void gen_statement(t_stmt *stmt) {
  int results;
  int reg;
  char *label_start;
  char *label_end;

  while (stmt) {
    debug_printf("%i\n", __LINE__);
    switch (stmt->kind) {
    case STMT_IF_ELSE:
      debug_printf("%i\n", __LINE__);
      label_start = label_genereate();
      label_end = label_genereate();
      debug_printf("%i\n", __LINE__);
      results = gen_expr(stmt->expr);
      reg = scratch_alloc();
      debug_printf("%i\n", __LINE__);
      printf("movq $1, %s\n", register_name(reg));
      printf("cmp %s, %s\n", register_name(reg), register_name(results));
      scratch_free(reg);
      scratch_free(results);
      printf("jne %s\n", label_start);
      debug_printf("%i\n", __LINE__);
      start_block();
      debug_printf("%i\n", __LINE__);
      gen_statement(stmt->body);
      end_block();
      debug_printf("%i\n", __LINE__);
      printf("jmp %s\n", label_end);
      printf("%s:\n", label_start);
      if (stmt->else_body) {
        start_block();
        gen_statement(stmt->else_body);
        end_block();
      }
      printf("%s:\n", label_end);
      break;
    case STMT_ASMT:
      if (stmt->expr) {
        results = gen_expr(stmt->expr);
        printf("pushq %s\n", register_name(results));
      } else
        printf("pushq $0\n");
      symbol_pushed(stmt->decl->var_name);
      break;
    case STMT_COMMENT:
      // do nothing
      break;
    case STMT_DECL:
      printf("pushq $0\n");
      symbol_pushed(stmt->decl->var_name);
      break;
    case STMT_EXPR:
      gen_expr(stmt->expr);
      break;
    case STMT_FOR:
      label_start = label_genereate();
      label_end = label_genereate();

      start_block();

      // Generate assignment
      if (stmt->init_stmt) {
        gen_expr(stmt->init_stmt->next_expr);
        gen_expr(stmt->init_stmt->expr);
      }

      printf("%s:\n", label_start); // For begin

      if (stmt->body)
        gen_statement(stmt->body);

      // Conditional portion, reg is either 1 or 0
      reg = gen_expr(stmt->expr);
      printf("cmp $0, %s", register_name(reg));
      printf("jne %s", label_start); // If not zero, don't break out

      end_block();
      break;

    case STMT_BLOCK:
      start_block();
      gen_statement(stmt->body);
      end_block();
      break;
    case STMT_PRINT:
      break;
    case STMT_WHILE:
      label_start = label_genereate();
      label_end = label_genereate();
      printf("%s:\n", label_start);
      results = gen_expr(stmt->expr);
      reg = scratch_alloc();
      printf("movq $1, %s\n", register_name(reg));
      printf("cmp %s, %s\n", register_name(reg), register_name(results));
      printf("jne %s\n", label_end);
      scratch_free(reg);
      scratch_free(results);
      start_block();
      gen_statement(stmt->body);
      end_block();
      printf("%s:\n", label_end);
      break;
    case STMT_FOR_ASMT: // Do nothing
      break;
    case STMT_RETURN:
      results = gen_expr(stmt->expr);
      printf("movq %s, %%rax\n", register_name(results));
      printf("movq %%rbp, %%rsp\n");
      printf("popq %%rbp\n");
      printf("ret\n");
      break;
    }
    stmt = stmt->next;
  }
}

void gen_func(t_func *func) {
  debug_printf("%i\n", __LINE__);
  if (func->is_prototype)
    return;
  printf("%s:\n", func->name);
  frame_setup(func->params);
  printf("pushq %%rbp\n");
  printf("movq %%rsp, %%rbp\n");
  gen_statement(func->statements);
  // since a different function is a whole different context
  // we dump the manager
  dump_manager();
}

// so apperently according to the textbook globals are refered by name
// and local variables are refered to on the stack
void gen_global(t_global *global) {
  t_global_stack *tmp = malloc(sizeof(t_global_stack));
  tmp->next = s;
  tmp->g = global;
  s = tmp;
}

int gen_expr_op(t_expr *expr, int regA, int regB) {
  char *tmp;
  debug_printf("%i\n", __LINE__);
  switch (expr->op) {
  case (OP_NOOP):
    // we shouldn't ever be here lmao
    printf("NOP\n"); // Is this even right? NOPS
    break;
  case (OP_PLUS):
    printf("addq %s, %s\n", register_name(regB), register_name(regA));
    scratch_free(regB);
    break;
  case (OP_MINUS):
    // Registers may be backwards
    printf("subq %s, %s\n", register_name(regB), register_name(regA));
    scratch_free(regB);
    break;
  case (OP_MULT):
    printf("imulq %s, %s", register_name(regB), register_name(regA));
    scratch_free(regB);
    break;

  // Pretty sure these both need division
  case (OP_DIV):
    printf("idivq %s, %s\n", register_name(regB), register_name(regA));
    printf("movq %%rax, %s\n", register_name(regA));
    scratch_free(regB);
    break;
  case (OP_MOD):
    printf("idivq %s, %s\n", register_name(regB), register_name(regA));
    printf("movq %%rdx, %s\n", register_name(regA));
    scratch_free(regB);
    break;

  // for the comparison operators, we need to convert the results to a
  // generalized "yes or no jump". So for example for equalequal we
  // would test equality and then set a specific flag to true based on
  // that
  case (OP_EQUALEQUAL):
    tmp = "je";
    gen_expr_op_cmp(tmp, regA, regB);
    scratch_free(regB);
    debug_printf("%i\n", __LINE__);
    break;
  case (OP_NEQUAL):
    tmp = "jne";
    gen_expr_op_cmp(tmp, regA, regB);
    scratch_free(regB);
    break;
  case (OP_GT):
    tmp = "jg";
    gen_expr_op_cmp(tmp, regA, regB);
    scratch_free(regB);
    break;
  case (OP_GTEQUAL):
    tmp = "jge";
    gen_expr_op_cmp(tmp, regA, regB);
    scratch_free(regB);
    break;
  case (OP_LT):
    tmp = "jl";
    gen_expr_op_cmp(tmp, regA, regB);
    scratch_free(regB);
    break;
  case (OP_LTEQUAL):
    tmp = "jle";
    gen_expr_op_cmp(tmp, regA, regB);
    scratch_free(regB);
    break;
  case (OP_LOGICAL_AND):
    printf("andq %s, %s\n", register_name(regB), register_name(regA));
    scratch_free(regB);
    break;
  case (OP_LOGICAL_OR):
    printf("orq %s, %s\n", register_name(regB), register_name(regA));
    scratch_free(regB);
    break;
  case (OP_LOGICAL_NOT):
    printf("notq %s\n", register_name(regA));
    scratch_free(regB);
    break;
  case (OP_EXP): // lolmao
    printf("movq %s, %%rax\n", register_name(regA));
    printf("movq %s, %%rcx\n", register_name(regB));
    printf("movq $1, %%rdx\n");
    tmp = label_genereate();
    printf("%s:\n", tmp);
    printf("imulq %%rcx, %%rax\n");
    printf("decq %%rdx\n");
    printf("jnz %s\n", tmp);
    printf("movq %%rax, %s\n", register_name(regA));
    scratch_free(regB);
    break;
  }
  return regA;
}

void gen_expr_op_cmp(char *op, int regA, int regB) {
  char *tempLabel = label_genereate();
  char *endLabel = label_genereate();
  debug_printf("%i\n", __LINE__);

  printf("cmpq %s, %s\n", register_name(regA), register_name(regB));
  printf("%s, %s\n", op, tempLabel); // Do jump
  printf("movq $0, %s\n", register_name(regA));
  printf("jmp %s\n", endLabel); // Alternative jump
  printf("%s:\n", tempLabel);
  printf("movq $1, %s\n", register_name(regA));
  printf("%s:\n", endLabel);
  debug_printf("%i\n", __LINE__);
}

// static int const_int_expr(t_expr *expr) {
//   int left;
//   int right;
//   switch (expr->kind) {
//   case EXPR_OP:
//     left = const_int_expr(expr->left);
//     right = const_int_expr(expr->right);
//     switch (expr->op) {
//     case OP_PLUS:
//       return left + right;
//     case OP_MINUS:
//       return left - right;
//     case OP_MULT:
//       return left * right;
//     case OP_DIV:
//       return left / right;
//     case OP_MOD:
//       return left % right;
//     default:
//       printf("error generating const value\n");
//       exit(1);
//     };
//     break;
//   case EXPR_VAL:
//     return expr->value->int_lit;
//     break;
//   default:
//     printf("error generating const value\n");
//     exit(1);
//   }
//   return 4;
// }

void gen_globals() {
  debug_printf("%i\n", __LINE__);
  // run through global stack and
  // define everything as it should be
  while (s) {
    printf(".globl %s\n", s->g->dec->var_name);
    printf("%s:\n", s->g->dec->var_name);
    printf(".long 0x0\n");
    printf(".size 0x%X\n", 4); // idk man

    // if (s->g->dec->type->t == T_INT)
    //   printf(".long 0x%X\n", const_int_expr(s->g->expr));
    // else
    //   printf(".long 0x%X\n", s->g->expr->value->char_lit);
    s = s->next;
  }
}
void code_gen(t_file *tree) {
  debug_printf("%i\n", __LINE__);
  while (tree) {
    if (tree->global) {
      gen_global(tree->global);
    }
    if (tree->func) {
      gen_func(tree->func);
    }
    tree = tree->next;
  }
  // gen_globals();
}
