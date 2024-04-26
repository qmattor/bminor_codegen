/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   code_gen.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 12:30:23 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/26 15:17:43 by qmattor          ###   ########.fr       */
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

void function_header() {}
void function_footer() {}

void gen_func(t_func *func) {
  if (func->is_prototype)
    return;
  printf("%s:\n", func->name);
}

// so apperently according to the textbook globals are refered by name
// and local variables are refered to on the stack
void gen_global(t_global *global) {}

void code_gen(t_file *tree) {
  while (tree) {
    if (tree->global) {
      gen_global(tree->global);
      printf("global");
    }
    if (tree->func) {
      gen_func(tree->func);
      printf("func");
    }
    tree = tree->next;
  }
}
