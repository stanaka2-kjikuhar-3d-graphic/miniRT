/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   aabb_bonus.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/14 12:42:37 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 23:31:42 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AABB_BONUS_H
# define AABB_BONUS_H

# include <stdbool.h>

# include "matrix_bonus.h"
# include "vector_bonus.h"
# include "range_bonus.h"

typedef struct s_aabb
{
	t_range	x;
	t_range	y;
	t_range	z;
}	t_aabb;

typedef struct s_aabb_info
{
	t_aabb	aabb;
	t_vec3	centroid;
}	t_aabb_info;

t_aabb	initial_aabb(void);
t_aabb	transform_aabb(t_mat4 const *to_world, t_vec3 center, t_vec3 extent);
t_aabb	calc_aabb_from_extent(t_vec3 center, t_vec3 extent);
t_aabb	union_aabb(t_aabb a, t_aabb b);
float	mul_extent(float a, float b);
t_vec3	calc_aabb_centroid(t_aabb const *aabb);
bool	has_bounded_aabb(t_aabb const *aabb);

#endif
