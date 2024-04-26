/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   variable_tables.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/04 02:24:45 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/26 12:04:57 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Prod
// by
// Christopher Jimenezzzzzzz

#include "../headers/variable_tables.h"

extern void debug_print_type(t_type *type);
void print_table();

t_scope_layer *var_tab = &(t_scope_layer){NULL, NULL};

void scope_enter() {
  t_scope_layer *tmp;
  tmp = malloc(sizeof(t_scope_layer));
  tmp->next = var_tab;
  tmp->layer = NULL;
  var_tab = tmp;
}

// cannot remove global layer
// also this is the only time we remove stuff from the table
void scope_exit() {
  if (!var_tab)
    return;
  t_entry *tmp = var_tab->layer;
  t_entry *tmp2 = tmp;
  while (tmp) {
    tmp = tmp->next;
    free(tmp2);
    tmp2 = tmp;
  }
  var_tab = var_tab->next;
}

static t_entry *search_layer(char *name, t_entry *layer) {
  while (layer) {
    if (!ft_strcmp(name, layer->variable_name))
      return layer;
    layer = layer->next;
  }
  return NULL;
}
t_entry *symbol_lookup(char *name) {
  if (!name)
    return NULL;

  t_scope_layer *tmp = var_tab;
  t_entry *k;
  while (tmp) {
    if ((k = search_layer(name, tmp->layer))) {
      return k;
    }
    tmp = tmp->next;
  }
  return NULL;
}

// I had to change this to curent layer because apperently we can override
// higher scopes
char symbol_create(char *name, t_type *t, t_param_dec *params,
                   char is_prototype) {
  t_entry *whatever = search_layer(name, var_tab->layer);
  if (whatever)
    return whatever->is_prototype ? GOOD : BAD;
  t_entry *tmp = malloc(sizeof(t_entry));
  tmp->variable_name = ft_strdup(name);
  tmp->type = t;
  tmp->params = params;
  tmp->next = var_tab->layer;
  tmp->is_prototype = is_prototype;
  var_tab->layer = tmp;
  return GOOD;
}
