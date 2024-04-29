/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   variable_management.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/25 12:53:47 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/28 19:49:13 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Chris was here

#include "../headers/variable_management.h"

extern void debug_printf(char *fmt, ...);

t_block *symbols = &(t_block){NULL, NULL};

void param_pop() {
  t_lookup *tmp = symbols->block;
  t_block *block_layer = symbols;
  while (block_layer) {
    while (tmp) {
      tmp->loc -= 8;
      tmp = tmp->next;
    }
    block_layer = block_layer->next;
    if (!block_layer)
      break;
    tmp = block_layer->block;
  }
}

void param_pushed(int size) {
  t_lookup *tmp = symbols->block;
  t_block *block_layer = symbols;
  while (block_layer) {
    while (tmp) {
      tmp->loc += size;
      tmp = tmp->next;
    }
    block_layer = block_layer->next;
    if (!block_layer)
      break;
    tmp = block_layer->block;
  }
}

void start_block() {
  debug_printf("%s: %i\n", __FILE__, __LINE__);
  t_block *tmp = malloc(sizeof(t_block));
  tmp->next = symbols;
  tmp->block = NULL;
  symbols = tmp;
}

void end_block() {
  debug_printf("%s: %i\n", __FILE__, __LINE__);
  int len = 0;
  t_lookup *tmp = symbols->block;
  t_block *block_layer;
  while (tmp) {
    len += 8;
    tmp = tmp->next;
  }
  symbols = symbols->next;
  block_layer = symbols;
  tmp = symbols->block;
  while (block_layer) {
    while (tmp) {
      tmp->loc += len;
      tmp = tmp->next;
    }
    block_layer = block_layer->next;
    if (!block_layer)
      break;
    tmp = block_layer->block;
  }
}

char *symbol_codegen(char *symbol) {
  debug_printf("%s: %i\n", __FILE__, __LINE__);
  t_lookup *tmp = symbols->block;
  t_block *block_layer = symbols;
  char *str = ft_strnew(20);
  while (block_layer) {
    while (tmp) {
      if (!ft_strcmp(symbol, tmp->name)) {
        sprintf(str, "%i(%%rsp)", tmp->loc);
        return str;
      }
      tmp = tmp->next;
    }
    block_layer = block_layer->next;
    if (!block_layer)
      break;
    tmp = block_layer->block;
  }
  // is global
  return symbol;
}

void symbol_pushed(char *symbol) {
  t_lookup *tmp = symbols->block;
  t_block *block_layer = symbols;
  debug_printf("%s: %i\n", __FILE__, __LINE__);
  debug_printf("%X, %X, %X\n", symbols, symbols->block, symbols->next);
  while (block_layer) {
    debug_printf("%s: %i, 0x%X, 0x%X\n", __FILE__, __LINE__, block_layer, tmp);
    while (tmp) {
      tmp->loc += 8;
      tmp = tmp->next;
    }
    debug_printf("%s: %i\n", __FILE__, __LINE__);
    block_layer = block_layer->next;
    if (!block_layer)
      break;
    tmp = block_layer->block;
  }
  debug_printf("%s: %i\n", __FILE__, __LINE__);

  tmp = malloc(sizeof(t_lookup));
  tmp->name = ft_strdup(symbol);
  tmp->loc = 8;
  tmp->next = symbols->block;
  symbols->block = tmp;
}

void frame_setup(t_param_dec *params) {
  debug_printf("%s: %i\n", __FILE__, __LINE__);
  while (params) {
    debug_printf("%s\n", params->dec->var_name);
    symbol_pushed(params->dec->var_name);
    params = params->next;
  }
  debug_printf("%s: %i\n", __FILE__, __LINE__);
  t_lookup *tmp = symbols->block;
  while (tmp != NULL) {
    // return address???? and rbp
    tmp->loc += 8;
    tmp = tmp->next;
  }
  debug_printf("%s: %i\n", __FILE__, __LINE__);
}

void dump_manager() {
  debug_printf("%s: %i\n", __FILE__, __LINE__);
  symbols = malloc(sizeof(t_block));
  symbols->next = NULL;
  symbols->block = NULL;
  debug_printf("%X, %X, %X\n", symbols, symbols->block, symbols->next);
}
