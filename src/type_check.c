/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   type_check.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/10 12:02:08 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/10 21:336:16 by qmattor          ###   ########.fr */
/*                                                                            */
/* ************************************************************************** */

// Prod
// by
// Christopher Jimenezzzzzzz

#include "../headers/type_check.h"
#include "../headers/struct_func_decs.h"

t_type *type_copy(t_type *t) {
  t_type *tmp = malloc(sizeof(t_type));
  if (t->t == T_ARRAY)
    tmp->next = type_copy(t->next);
  tmp->t = t->t;
  return tmp;
}

t_type *array_lit_resolve(t_comma_sep *arr_lit) {
  t_type *overall = malloc(sizeof(t_type));
  overall->t = T_AUTO;
  t_type *immediate;
  while (arr_lit) {
    immediate = expr_resolve(arr_lit->item);
    if (overall->t == T_AUTO)
      overall = immediate;
    if (!type_equals(overall, immediate)) {
      return NULL;
    }
    arr_lit = arr_lit->next;
  }
  immediate = malloc(sizeof(t_type));
  immediate->next = overall;
  immediate->t = T_ARRAY;
  return immediate;
}

t_type *value_resolve(t_value *val) {
  t_type *tmp = malloc(sizeof(t_type));
  t_entry *te;
  switch (val->value_type) {
  case VAL_VAR:
    te = symbol_lookup(val->name);
    if (te == NULL) {
      free(tmp);
      return NULL;
    }
    free(tmp);
    tmp = te->type;
    break;
  case VAL_BOOL:
    tmp->t = T_BOOL;
    break;
  case VAL_INT:
    tmp->t = T_INT;
    break;
  case VAL_ARR:
    tmp = arr_deref(val);
    break;
  case VAL_CHAR:
    tmp->t = T_CHAR;
    break;
  case VAL_STR_LIT:
    tmp->t = T_STRING;
    break;
  case VAL_ARR_LIT:
    free(tmp);
    tmp = array_lit_resolve(val->arr_lit);
    break;
  }

  return tmp;
}

t_type *arr_deref_helper(t_expr *arr_de, t_type *type_of_var) {
  t_type *tmp = expr_resolve(arr_de->left);
  if (tmp->t != T_INT)
    return NULL;
  if (arr_de->next != NULL)
    return arr_deref_helper(arr_de->next, type_of_var->next);
  return type_copy(type_of_var);
}

t_type *arr_deref(t_value *val) {
  t_entry *tmp = symbol_lookup(val->name);
  if (!tmp)
    return NULL;
  return arr_deref_helper(val->arr_expr, tmp->type->next);
}

static t_type *op(t_expr *expr) {
  t_type *tmp = malloc(sizeof(t_type));
  tmp->next = NULL;
  t_type *left;
  t_type *right;
  switch (expr->op) {
  case OP_MINUS:
    if (!expr->right) {
      left = expr_resolve(expr->left);
      if (!type_equals(left, tmp))
        return NULL;
      tmp->t = T_INT;
      return tmp;
    }
  case OP_DIV:
  case OP_MULT:
  case OP_PLUS:
  case OP_MOD:
  case OP_EXP:
    left = expr_resolve(expr->left);
    right = expr_resolve(expr->right);
    tmp->t = T_INT;
    if (type_equals(left, right) == BAD || type_equals(left, tmp) == BAD)
      return NULL;
    return tmp;
  case OP_EQUALEQUAL:
  case OP_GT:
  case OP_GTEQUAL:
  case OP_LT:
  case OP_LTEQUAL:
  case OP_NEQUAL:
    left = expr_resolve(expr->left);
    right = expr_resolve(expr->right);
    if (!type_equals(left, right))
      return NULL;
    tmp->t = T_BOOL;
    return tmp;
  case OP_LOGICAL_NOT:
    left = expr_resolve(expr->left);
    tmp->t = T_BOOL;
    if (!type_equals(left, tmp))
      return NULL;
    return tmp;
  case OP_LOGICAL_AND:
  case OP_LOGICAL_OR:
    left = expr_resolve(expr->left);
    right = expr_resolve(expr->right);
    tmp->t = T_BOOL;
    if (type_equals(left, right) == BAD || type_equals(left, tmp) == BAD)
      return NULL;
    return tmp;
  case OP_NOOP:
    return NULL;
  }
}

t_type *expr_resolve(t_expr *expr) {
  t_type *tmp = malloc(sizeof(t_type));
  tmp->t = T_INT;
  tmp->next = NULL;
  t_type *left;
  t_type *right;
  t_entry *stupid;
  switch (expr->kind) {
  case EXPR_OP:
  case EXPR_UNARY:
    free(tmp);
    tmp = op(expr);
    return tmp;
  case EXPR_DEC:
  case EXPR_INC:
    left = value_resolve(expr->value);
    if (type_equals(left, tmp) != GOOD)
      tmp->t = T_INT;
    return tmp;
  case EXPR_PARENT:
    return expr_resolve(expr->left);
  case EXPR_AR_DEREF:
    exit(BAD);
    break;
  case EXPR_VAL:
    free(tmp);
    return value_resolve(expr->value);
  case EXPR_FCNT_CALL:
    if (param_list_resolve(expr)) {
      stupid = symbol_lookup(expr->var);
      if (!stupid)
        return NULL;
      tmp = stupid->type;
      return tmp;
    } else {
      return NULL;
    }
  case EXPR_ASMT:
    right = expr_resolve(expr->left);
    left = value_resolve(expr->value);
    if (!type_equals(left, right))
      return NULL;
    return left;
  default:
    return NULL;
  }
}

char param_list_resolve(t_expr *pl) {
  t_entry *table_res = symbol_lookup(pl->var);
  if (!table_res)
    return BAD;
  t_param_dec *param_ptr = table_res->params;
  if (!pl->next) {
    if (!param_ptr)
      return GOOD;
    else
      return BAD;
  }
  pl = pl->next;
  while (pl->next && param_ptr->next) {
    if (!type_equals(param_ptr->dec->type, expr_resolve(pl->left)))
      return BAD;
    pl = pl->next;
    param_ptr = param_ptr->next;
  }
  if (pl->next || param_ptr->next)
    return BAD;
  return GOOD;
}

char check_statment(t_stmt *stmt, char *func_name) {
  t_type *IM_SO_TIRED = malloc(sizeof(t_type));
  IM_SO_TIRED->t = T_BOOL;

  while (stmt) {
    switch (stmt->kind) {
    case STMT_FOR:
      scope_enter();
      if (!check_statment(stmt->init_stmt, func_name))
        return BAD;
      if (!type_equals(IM_SO_TIRED, expr_resolve(stmt->expr)))
        return BAD;
      if (!expr_resolve(stmt->next_expr))
        return BAD;
      if (!check_statment(stmt->body, func_name))
        return BAD;
      scope_exit();
      break;
    case STMT_PRINT:
      break;
    case STMT_IF_ELSE:
      if (!expr_resolve(stmt->expr))
        return BAD;
      scope_enter();
      if (!check_statment(stmt->body, func_name) ||
          !check_statment(stmt->else_body, func_name)) {
        scope_exit();
        return BAD;
      }
      scope_exit();
      break;
    case STMT_DECL:
      if (!symbol_create(stmt->decl->var_name, stmt->decl->type, NULL, 0))
        return BAD;
      break;
    case STMT_FOR_ASMT:
      if (!stmt->decl) {
        t_entry *mmmm;
        mmmm = symbol_lookup(stmt->next_expr->var);
        if (!mmmm)
          return BAD;
        if (!type_equals(mmmm->type, expr_resolve(stmt->expr)))
          return BAD;
        break;
      }
    case STMT_ASMT:
      if (!symbol_create(stmt->decl->var_name, stmt->decl->type, NULL, 0) ||
          !type_equals(stmt->decl->type, expr_resolve(stmt->expr)))
        return BAD;
      break;
    case STMT_EXPR:
      if (!expr_resolve(stmt->expr))
        return BAD;
      break;
    case STMT_RETURN:
      if (!type_equals(expr_resolve(stmt->expr),
                       symbol_lookup(func_name)->type))
        return BAD;
    case STMT_BLOCK:
      scope_enter();
      if (!check_statment(stmt->body, func_name)) {
        scope_exit();
        return BAD;
      }
      scope_exit();
      break;
    case STMT_WHILE:
      scope_enter();
      if (!check_statment(stmt->body, func_name) || !expr_resolve(stmt->expr)) {
        scope_exit();
        return BAD;
      }
      scope_exit();
      break;
    case STMT_COMMENT:
      break;
    }
    stmt = stmt->next;
  }
  return GOOD;
}

char check_func(t_func *func) {
  char res;
  scope_enter();
  t_param_dec *t = func->params;
  while (t) {
    symbol_create(t->dec->var_name, t->dec->type, NULL, 0);
    t = t->next;
  }
  res = check_statment(func->statements, func->name);
  scope_exit();
  return res;
}

char type_check(t_file *file) {
  while (file) {
    if (file->global) {
      if (!symbol_create(file->global->dec->var_name, file->global->dec->type,
                         NULL, 0))
        return BAD;
      if (file->global->expr != NULL) {
        if (!type_equals(file->global->dec->type,
                         expr_resolve(file->global->expr)))
          return BAD;
      }
    }
    if (file->func) {
      if (!symbol_create(file->func->name, file->func->type, file->func->params,
                         file->func->is_prototype))
        return BAD;
      if (!file->func->is_prototype) {
        if (!check_func(file->func))
          return BAD;
      }
    }
    file = file->next;
  }
  return GOOD;
}

char type_equals(t_type *a, t_type *b) {
  if (!a || !b)
    return BAD;
  if (a->t == T_AUTO) {
    a->t = b->t;
    return GOOD;
  }
  if (a->t == T_ARRAY && b->t == T_AUTO)
    return GOOD;
  if (a->t == T_ARRAY)
    return type_equals(a->next, b->next);
  if (a->t != b->t)
    return BAD;
  return GOOD;
}
