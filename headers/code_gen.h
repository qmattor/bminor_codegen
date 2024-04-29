/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   code_gen.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 12:27:10 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/28 19:58:36 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "label.h"
#include "scratch_pad.h"
#include "structs.h"
#include "variable_management.h"
#include <stdarg.h>
#include <stdio.h>

#ifndef __CODE_GEN__
#define __CODE_GEN__

typedef struct s_global_stack {
  t_global *g;
  struct s_global_stack *next;
} t_global_stack;

void code_gen(t_file *tree);
void gen_global(t_global *global);
void gen_func(t_func *func);
int gen_expr_op(t_expr *expr, int regA, int regB);
void gen_expr_op_cmp(char *op, int regA, int regB);
int gen_expr(t_expr *expr);
void debug_printf(char *fmt, ...);
#endif
