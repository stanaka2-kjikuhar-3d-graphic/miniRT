/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mat4_inverse_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 22:41:11 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/08/06 22:15:34 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "matrix_bonus.h"

/* Inverse of m. The caller must pass an invertible matrix (det != 0). */
t_mat4	mat4_inverse(t_mat4 const *m)
{
	t_mat4	result;
	float	det;
	int		row;
	int		col;

	det = mat4_det(m);
	row = 0;
	while (row < 4)
	{
		col = 0;
		while (col < 4)
		{
			result.m[col][row] = mat4_cofactor(m, row, col) / det;
			++col;
		}
		++row;
	}
	return (result);
}
