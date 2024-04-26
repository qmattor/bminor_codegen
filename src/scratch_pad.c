/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   scratch_pad.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/25 22:42:29 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/26 12:28:37 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/scratch_pad.h"

char register_alloc[8] = {0, 0, 0, 0, 0, 0, 0, 0};

int scratch_alloc() {
  for (char c = 0; c < 8; c++) {
    if (!c) {
      register_alloc[c] = 1;
      return c;
    }
  }
  return -1;
}

void scratch_free(int r) { register_alloc[r] = 0; }

char *register_name(int r) {
  switch (r) {
  case 0:
    return ft_strdup("r8");
  case 1:
    return ft_strdup("r9");
  case 2:
    return ft_strdup("r10");
  case 3:
    return ft_strdup("r11");
  case 4:
    return ft_strdup("r12");
  case 5:
    return ft_strdup("r13");
  case 6:
    return ft_strdup("r14");
  case 7:
    return ft_strdup("r15");
  default:
    return NULL;
  }
}
