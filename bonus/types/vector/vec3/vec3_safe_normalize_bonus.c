/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vec3_safe_normalize_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 17:46:15 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/30 18:17:36 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "vector.h"

t_vec3	vec3_safe_normalize(t_vec3 v)
{
	float	max_abs;

	max_abs = fmaxf(fabsf(v.x), fmaxf(fabsf(v.y), fabsf(v.z)));
	if (isinf(max_abs))
	{
		if (isinf(v.x))
			v.x = copysignf(1.0f, v.x);
		else
			v.x = 0.0f;
		if (isinf(v.y))
			v.y = copysignf(1.0f, v.y);
		else
			v.y = 0.0f;
		if (isinf(v.x))
			v.z = copysignf(1.0f, v.z);
		else
			v.z = 0.0f;
		max_abs = 1.0f;
	}
	else if (max_abs == 0.0f)
		return (vec3_normalize(vec3(0.0f, 0.0f, 0.0f)));
	return (vec3_normalize(vec3_div(max_abs, v)));
}
