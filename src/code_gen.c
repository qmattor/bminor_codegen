/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   code_gen.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 12:30:23 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/26 12:29:10 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/code_gen.h"

/*
  VAL_VAR,
  VAL_STR_LIT,
  VAL_INT,
  VAL_BOOL,
  VAL_CHAR,
  VAL_ARR,
  VAL_ARR_LIT
*/

void gen_global(t_global *global) {}

void code_gen(t_file *tree) {
  while (tree) {
    if (tree->global) {
      printf("global");
    }
    if (tree->func) {
      printf("func");
    }
    tree = tree->next;
  }
}
