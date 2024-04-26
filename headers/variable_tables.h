/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   variable_tables.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/04 02:43:07 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/26 12:25:04 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Prod
// by
// Christopher Jimenezzzzzzz

#include "../libft/libft.h"
#include "structs.h"
#include <stdio.h>
#include <stdlib.h>

#ifndef __VARIABLE_TABLES_H__
#define __VARIABLE_TABLES_H__

#define NOT_FOUND 2
#define GOOD 1
#define BAD 0

typedef struct s_entry {
  char is_prototype;
  char *variable_name;
  t_type *type;
  t_param_dec *params;
  struct s_entry *next;
} t_entry;

typedef struct s_scope_layer {
  t_entry *layer;
  struct s_scope_layer *next;
} t_scope_layer;

void scope_enter();
void scope_exit();
t_entry *symbol_lookup(char *name);
char symbol_create(char *name, t_type *t, t_param_dec *params,
                   char is_prototype);

#endif
