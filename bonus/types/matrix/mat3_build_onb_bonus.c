/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mat3_build_onb_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 07:44:31 by stanaka2          #+#    #+#             */
/*   Updated: 2026/10/16 07:44:35 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "matrix_bonus.h"
#include "vector_bonus.h"

/*
branchless onb
https://jcgt.org/published/0006/01/01/paper-lowres.pdf
*/
t_mat3	mat3_build_onb(t_vec3 n)
{
	float const	sign = copysignf(1.0f, n.z);
	float const	inv_denom = 1.0f / (sign + n.z);
	float const	xx = n.x * n.x * inv_denom;
	float const	xy = n.x * n.y * inv_denom;
	float const	yy = n.y * n.y * inv_denom;

	return ((t_mat3){.m = {\
		{1.0f - sign * xx, -xy, n.x}, \
		{sign * -xy, sign - yy, n.y}, \
		{-sign * n.x, -n.y, n.z} \
	}});
}
