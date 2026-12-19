/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   intersection_private_bonus.h                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/10 21:09:40 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERSECTION_PRIVATE_BONUS_H
# define INTERSECTION_PRIVATE_BONUS_H

# include <stdbool.h>

# include "ray_bonus.h"
# include "object_bonus.h"
# include "primitive_bonus.h"
# include "aabb_bonus.h"
# include "range_bonus.h"

# include "../renderer_private_bonus.h"

typedef struct s_quadric_coeffs
{
	float	a;
	float	b;
	float	c;
}	t_quadric_coeffs;

typedef struct s_roots
{
	int		count;
	float	t[2];
}	t_roots;

void	bvh_intersection(t_hit *hit, t_ray const *ray);
void	flat_list_intersection(t_hit *hit, t_ray const *ray);
bool	bvh_shading(t_ray const *ray, t_range range);
bool	flat_list_shading(t_ray const *ray, t_range range);
float	calc_object_intersection(\
			t_object const *object, t_ray const *ray);
float	calc_primitive_intersection(\
			t_primitive const *prim, t_ray const *ray);
float	calc_planar_intersection(\
			t_primitive const *prim, t_ray const *local);
float	calc_quadric_intersection(\
			t_primitive const *prim, t_ray const *local);
float	calc_aabb_intersection(t_aabb const *aabb, t_ray const *ray);

#endif
