/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   normalize_quaternion.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 17:17:21 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/12 17:27:11 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_math.h"

#include "vector.h"

t_vec4	make_quaternion(char axis, double deg)
{
	t_vec4	quaternion;

	if (axis == 'x' || axis == 'X')
		quaternion.x = sin((deg * DEG_TO_RAD) / 2);
	else if (axis == 'y' || axis == 'Y')
		quaternion.y = sin((deg * DEG_TO_RAD) / 2);
	else if (axis == 'z' || axis == 'Z')
		quaternion.z = sin((deg * DEG_TO_RAD) / 2);
	quaternion.w = cos((deg * DEG_TO_RAD) / 2);
	return (quaternion);
}

t_vec4	quaternion_multiply(
	t_vec4 multiplier, t_vec4 multiplicand)
{
	t_vec4	result;

	result.w = (multiplier.w * multiplicand.w) - (multiplier.x * multiplicand.x)
		- (multiplier.y * multiplicand.y) - (multiplier.z * multiplicand.z);
	result.x = (multiplier.w * multiplicand.x) + (multiplier.x * multiplicand.w)
		- (multiplier.y * multiplicand.z) + (multiplier.z * multiplicand.y);
	result.y = (multiplier.w * multiplicand.y) + (multiplier.y * multiplicand.w)
		- (multiplier.z * multiplicand.x) + (multiplier.x * multiplicand.z);
	result.z = (multiplier.w * multiplicand.z) + (multiplier.z * multiplicand.w)
		- (multiplier.x * multiplicand.y) + (multiplier.y * multiplicand.x);
	return (result);
}

void	quaternion_normalize(t_vec4 *q)
{
	double	norm_squared;
	double	norm;

	norm_squared = q->w * q->w + q->x * q->x + q->y * q->y + q->z * q->z;
	if (fabs(norm_squared - 1.0) > 1e-6)
	{
		norm = sqrt(norm_squared);
		if (norm == 0.0)
		{
			q->w = 1.0;
			q->x = 0.0;
			q->y = 0.0;
			q->z = 0.0;
			return ;
		}
		q->w /= norm;
		q->x /= norm;
		q->y /= norm;
		q->z /= norm;
	}
}