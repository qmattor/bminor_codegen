/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   code_gen.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 12:27:10 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/26 14:47:21 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "structs.h"
#include "variable_management.h"
#include <stdio.h>

#ifndef __CODE_GEN__
#define __CODE_GEN__

void code_gen(t_file *tree);
void gen_global(t_global *global);
void gen_func(t_func *func);

#endif
