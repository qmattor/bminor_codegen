/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   scratch_pad.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/25 22:42:29 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/28 16:41:49 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/scratch_pad.h"
#include <stdio.h>

char registers[8] = {0, 0, 0, 0, 0, 0, 0, 0};

int scratch_alloc() {
  for (int c = 0; c < 8; c++) {
    if (!registers[c]) {
      registers[c] = 1;
      return c;
    }
  }
  printf("get_fukt\n");
  exit(1);
  return -1;
}

void scratch_free(int r) { registers[r] = 0; }

char *register_name(int r) {
  switch (r) {
  case 0:
    return ft_strdup("%r8");
  case 1:
    return ft_strdup("%r9");
  case 2:
    return ft_strdup("%r10");
  case 3:
    return ft_strdup("%r11");
  case 4:
    return ft_strdup("%r12");
  case 5:
    return ft_strdup("%r13");
  case 6:
    return ft_strdup("%r14");
  case 7:
    return ft_strdup("%r15");
  default:
    return NULL;
  }
}
