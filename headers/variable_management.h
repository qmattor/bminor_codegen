/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   variable_management.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qmattor <Quincy_Mattor@student.uml.edu>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/25 12:59:10 by qmattor           #+#    #+#             */
/*   Updated: 2024/04/26 12:24:25 by qmattor          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
 * this is basically the thing as the type checking hash table except it's only
 * for variables and it stores their location. The reason why I'm using the same
 * structure is so that I maintain scope layers properly and reference the right
 * variable.
 */
