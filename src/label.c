/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   label.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/26 14:28:22 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/28 16:04:33 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/label.h"

size_t label = 0;

char *label_genereate() {
  char *tmp = ft_itoab(label++, "0123456789ABCDEF");
  char *ret = ft_strjoin("L", tmp);
  free(tmp);
  return ret;
}
