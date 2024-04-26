/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   type_check.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/09 18:49:29 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/12 01:21:31 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Prod
// by
// Christopher Jimenezzzzzzz

#include "struct_func_decs.h"
#include "variable_tables.h"
#include <stdarg.h>

#ifndef __TYPE_CHECK__
#define __TYPE_CHECK__

char type_check(t_file *tree);
char type_equals(t_type *a, t_type *b);

char check_func(t_func *func);
char check_statment(t_stmt *stmt, char *func_name);
char param_list_resolve(t_expr *pl);
t_type *stmt_resolve();
char param_list_resolve(t_expr *pl);
t_type *expr_resolve(t_expr *expr);

t_type *arr_deref(t_value *val);

#endif
