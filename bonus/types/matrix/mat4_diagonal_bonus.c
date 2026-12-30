/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mat4_diagonal_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/31 20:58:34 by stanaka2          #+#    #+#             */
/*   Updated: 2026/08/31 21:00:56 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "vector_bonus.h"
#include "matrix_bonus.h"

t_mat4	mat4_diagonal(t_vec4 diag)
{
	return ((t_mat4){.m = {\
		{diag.x, 0.0f, 0.0f, 0.0f}, \
		{0.0f, diag.y, 0.0f, 0.0f}, \
		{0.0f, 0.0f, diag.z, 0.0f}, \
		{0.0f, 0.0f, 0.0f, diag.w}, \
	}});
}
