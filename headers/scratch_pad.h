/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   scratch_pad.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/25 22:49:04 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/26 12:18:43 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include <stdlib.h>

#ifndef __SCRATCH_PAD__
#define __SCRATCH_PAD__
int scratch_alloc();
void scratch_free(int r);
char *register_name(int r);
#endif
