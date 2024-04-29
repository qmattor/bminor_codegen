/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   variable_management.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/25 12:59:10 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/28 19:59:36 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Chris was here

#include "../libft/libft.h"
#include "structs.h"
#include <stdio.h>

#ifndef __VARIABLE_MANAGMENT__
#define __VARIABLE_MANAGMENT__

typedef struct s_lookup {
  char *name;
  int loc;
  struct s_lookup *next;
} t_lookup;

typedef struct s_block {
  t_lookup *block;
  struct s_block *next;
} t_block;

char *symbol_codegen(char *symbol);
void close_frame();
void symbol_pushed(char *symbol);
void frame_setup(t_param_dec *params);
void dump_manager();
void start_block();
void end_block();
void param_pushed();
void param_pop();

#endif
