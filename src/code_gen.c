/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   code_gen.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 12:30:23 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/28 21:19:16 by qmattor          ###   ########.fr       */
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

t_global_stack *s = NULL;

int gen_value(t_value *val) {
  int regA = scratch_alloc();
  char *tmp;
  switch (val->value_type) {
  case VAL_BOOL:
    printf("\tmovq $%i, %s\n", val->boolean, register_name(regA));
    break;
  case VAL_CHAR:
    printf("\tmovq $%i, %s\n", val->char_lit, register_name(regA));
    break;
  case VAL_INT:
    printf("\tmovq $%i, %s\n", val->int_lit, register_name(regA));
    break;
  case VAL_VAR:
    printf("\tmovq %s, %s\n", symbol_codegen(val->name), register_name(regA));
    break;
  case VAL_STR_LIT:
    tmp = label_genereate();
    printf("%s: .ascii %s\n", tmp, val->str_lit);
    printf(".set msglen, (. - %s)\n", tmp);
    printf("\tmovq %s, %s\n", tmp,
           register_name(regA)); // Return address of start of string literal
  case VAL_ARR_LIT:
    tmp = label_genereate();
    int offset = 0;

    // Walk the comma sep
    t_comma_sep *head = val->arr_lit;
    while (head) {
      offset += 8;
      regA = gen_expr(head->item);
      printf("\tmovq -%i(rsp), %s", offset, register_name(regA));
      head = head->next;
    }
    printf("\taddq $%i, %%rsp\n", offset);
    param_pushed(offset);
  case VAL_ARR:
    printf("\tNOT IMPLIMENTED\n");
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
    printf("\tmovq %s, %s\n", symbol_codegen(expr->value->name),
           register_name(regA));
    printf("\tmovq $1, %s\n", register_name(regB));
    printf("\tsubq %s, %s\n", register_name(regB), register_name(regA));
    printf("\tmovq %s, %s\n", register_name(regA),
           symbol_codegen(expr->value->name));
    scratch_free(regB);
    break;
  case EXPR_INC:
    regA = scratch_alloc();
    regB = scratch_alloc();
    printf("\tmovq %s, %s\n", symbol_codegen(expr->value->name),
           register_name(regA));
    printf("\tmovq $1, %s\n", register_name(regB));
    printf("\taddq %s, %s\n", register_name(regB), register_name(regA));
    printf("\tmovq %s, %s\n", register_name(regA),
           symbol_codegen(expr->value->name));
    scratch_free(regB);
    break;
  case EXPR_DEREF:
    regA = scratch_alloc();
    break;
  case EXPR_OP:
    // Helper function generates code
    regA = gen_expr(expr->left);
    regB = expr->right ? gen_expr(expr->right) : -1;
    gen_expr_op(expr, regA, regB); // Returns what we want in regA
    scratch_free(regB);
    break;
  case EXPR_VAL:
    regA = gen_value(expr->value);
    break;
  case EXPR_FCNT_CALL:
    tmp = expr->next;
    while (tmp) {
      regA = gen_expr(tmp->left);
      printf("\tpushq $0\n");
      printf("movq %s, %s", register_name(regA), "8(%rsp)");
      scratch_free(regA);
      param_pushed(8);
      tmp = tmp->next;
    }
    printf("\tcall %s\n", expr->var);
    regA = scratch_alloc();
    printf("\tmovq %%rax, %s\n", register_name(regA));
    // remove args from stack
    tmp = expr->next;
    while (tmp) {
      printf("\tpopq %%rax\n");
      param_pop();
      tmp = tmp->next;
    }
    break;
  case EXPR_UNARY:
    regA = gen_expr(expr->left);
    if (expr->op == OP_LOGICAL_NOT) {
      printf("\tnotq %s\n", register_name(regA));
    } else {
      // only other unary operator
      printf("\tnegq %s\n", register_name(regA));
    }
    break;
  case EXPR_ASMT:
    regA = gen_expr(expr->left);
    printf("\tmovq %s, %s\n", register_name(regA), symbol_codegen(expr->var));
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
      label_start = label_genereate();
      label_end = label_genereate();
      results = gen_expr(stmt->expr);
      reg = scratch_alloc();
      printf("\tmovq $1, %s\n", register_name(reg));
      printf("\tcmpq %s, %s\n", register_name(reg), register_name(results));
      scratch_free(reg);
      scratch_free(results);
      printf("\tjne %s\n", label_start);
      start_block();
      gen_statement(stmt->body);
      end_block();
      printf("\tjmp %s\n", label_end);
      printf("%s:\n", label_start);
      if (stmt->else_body) {
        start_block();
        gen_statement(stmt->else_body);
        end_block();
      }
      printf("%s:\n", label_end);
      break;
    case STMT_ASMT:
      symbol_pushed(stmt->decl->var_name);
      if (stmt->expr) {
        results = gen_expr(stmt->expr);
        printf("\tpushq $0\n");
        printf("\tmovq %s, %s\n", register_name(results),
               symbol_codegen(stmt->decl->var_name));
        scratch_free(results);
      } else
        printf("\tpushq $0\n");
      break;
    case STMT_COMMENT:
      // do nothing
      break;
    case STMT_DECL:
      printf("\tpushq $0\n");
      symbol_pushed(stmt->decl->var_name);
      break;
    case STMT_EXPR:
      scratch_free(gen_expr(stmt->expr));
      break;
    case STMT_FOR:
      label_start = label_genereate();
      label_end = label_genereate();

      // Generate assignment
      if (stmt->init_stmt) {
        if (stmt->init_stmt->decl) {
          // see stmt_dec
          printf("\tpushq $0\n");
          symbol_pushed(stmt->init_stmt->decl->var_name);
          results = gen_expr(stmt->init_stmt->expr);
          printf("\tmovq %s, %s\n", register_name(results),
                 symbol_codegen(stmt->init_stmt->next_expr->var));
          scratch_free(results);
        } else {
          // this should be an expr but isn't so we have to copy some code here
          results = gen_expr(stmt->init_stmt->expr);
          printf("\tmovq %s, %s\n", register_name(results),
                 symbol_codegen(stmt->init_stmt->next_expr->var));
          scratch_free(results);
        }
      }

      printf("%s:\n", label_start); // For begin

      // Conditional portion, reg is either 1 or 0
      reg = gen_expr(stmt->expr);
      printf("\tcmpq $1, %s\n", register_name(reg));
      printf("\tjne %s\n", label_end); // If not zero, don't break out
      start_block();
      gen_statement(stmt->body);
      end_block();
      printf("\tjmp %s\n", label_start); // If not zero, don't break out
      printf("%s:\n", label_end);
      scratch_free(reg);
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
      printf("\tcmpq $0, %s\n", register_name(results));
      printf("\tjne %s\n", label_end);
      scratch_free(reg);
      scratch_free(results);
      start_block();
      gen_statement(stmt->body);
      end_block();
      printf("\tjmp %s\n", label_start);
      printf("%s:\n", label_end);
      break;
    case STMT_FOR_ASMT: // Do nothing
      break;
    case STMT_RETURN:
      results = gen_expr(stmt->expr);
      printf("\tmovq %s, %%rax\n", register_name(results));
      printf("\tmovq %%rbp, %%rsp\n");
      printf("\tpopq %%rbp\n");
      printf("\tret\n");
      scratch_alloc(results);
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
  printf("\tpushq %%rbp\n");
  printf("\tmovq %%rsp, %%rbp\n");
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
    printf("\taddq %s, %s\n", register_name(regB), register_name(regA));
    break;
  case (OP_MINUS):
    // Registers may be backwards
    printf("\tsubq %s, %s\n", register_name(regB), register_name(regA));
    break;
  case (OP_MULT):
    printf("\timulq %s, %s\n", register_name(regB), register_name(regA));
    break;
  case (OP_DIV):
    printf("\tidivq %s, %s\n", register_name(regB), register_name(regA));
    printf("\tmovq %%rax, %s\n", register_name(regA));
    break;
  case (OP_MOD):
    printf("\tidivq %s, %s\n", register_name(regB), register_name(regA));
    printf("\tmovq %%rdx, %s\n", register_name(regA));
    break;

  // Comparison Operators
  case (OP_EQUALEQUAL):
    gen_expr_op_cmp("je", regA, regB);
    break;
  case (OP_NEQUAL):
    gen_expr_op_cmp("jne", regA, regB);
    break;
  case (OP_GT):
    gen_expr_op_cmp("jg", regA, regB);
    break;
  case (OP_GTEQUAL):
    gen_expr_op_cmp("jge", regA, regB);
    break;
  case (OP_LT):
    gen_expr_op_cmp("jl", regA, regB);
    break;
  case (OP_LTEQUAL):
    gen_expr_op_cmp("jle", regA, regB);
    break;
  case (OP_LOGICAL_AND):
    printf("\tandq %s, %s\n", register_name(regB), register_name(regA));
    scratch_free(regB);
    break;
  case (OP_LOGICAL_OR):
    printf("\torq %s, %s\n", register_name(regB), register_name(regA));
    scratch_free(regB);
    break;
  case (OP_LOGICAL_NOT):
    printf("\tnotq %s\n", register_name(regA));
    scratch_free(regB);
    break;
  case (OP_EXP):
    printf("\tmovq %s, %%rax\n", register_name(regA));
    printf("\tmovq %s, %%rcx\n", register_name(regB));
    printf("\tmovq $1, %%rdx\n");
    tmp = label_genereate();
    printf("%s:\n", tmp);
    printf("\timulq %%rcx, %%rax\n");
    printf("\tdecq %%rdx\n");
    printf("\tjnz %s\n", tmp);
    printf("\tmovq %%rax, %s\n", register_name(regA));
    scratch_free(regB);
    break;
  }
  return regA;
}

void gen_expr_op_cmp(char *op, int regA, int regB) {
  char *tempLabel = label_genereate();
  char *endLabel = label_genereate();
  debug_printf("%i\n", __LINE__);

  printf("\tcmpq %s, %s\n", register_name(regA), register_name(regB));
  printf("\t%s %s\n", op, tempLabel); // Do jump
  printf("\tmovq $0, %s\n", register_name(regA));
  printf("\tjmp %s\n", endLabel); // Alternative jump
  printf("%s:\n", tempLabel);
  printf("\tmovq $1, %s\n", register_name(regA));
  printf("%s:\n", endLabel);
  debug_printf("%i\n", __LINE__);
}

void gen_globals() {
  debug_printf("%i\n", __LINE__);
  // run through global stack and
  // define everything as it should be
  while (s) {
    printf(".globl %s\n", s->g->dec->var_name);
    printf("%s:\n", s->g->dec->var_name);
    printf(".long 0x0\n");
    printf(".size 0x%X\n", 4); // idk man
    s = s->next;
  }
}
void code_gen(t_file *tree) {
  // call main, move results into rbx and return.
  printf(".global main\n");
  printf(".text\n");
  // printf("call main\n");
  // printf("movq %%rax, %%rbx\n");
  // printf("movq $1, %%rax\n");
  // printf("int $0x80\n");
  while (tree) {
    if (tree->global) {
      gen_global(tree->global);
    }
    if (tree->func) {
      gen_func(tree->func);
    }
    tree = tree->next;
  }
  gen_globals();
}
