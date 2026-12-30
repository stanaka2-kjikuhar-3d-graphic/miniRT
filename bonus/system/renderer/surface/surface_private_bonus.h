/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   surface_private_bonus.h                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 01:32:49 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 01:10:46 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SURFACE_PRIVATE_BONUS_H
# define SURFACE_PRIVATE_BONUS_H

# include "object_bonus.h"
# include "vector_bonus.h"
# include "matrix_bonus.h"
# include "range_bonus.h"
# include "primitive_bonus.h"
# include "ray_bonus.h"
# include "color_bonus.h"
# include "material_bonus.h"

t_vec2	calc_object_uv(t_object const *object, t_vec3 point);
t_color	calc_object_color(\
			t_object const *object, t_material const *material, t_vec2 uv);
t_vec3	calc_object_normal(\
			t_object const *object, t_ray const *ray, t_vec3 point);
t_mat3	calc_object_tbn(t_object const *object, t_vec3 point, t_vec3 normal);
t_vec3	calc_bump_mapping(t_object const *object, \
			t_material const *material, t_vec2 uv, t_mat3 const *tbn);
t_vec3	calc_normal_mapping(\
			t_material const *material, t_vec2 uv, t_mat3 const *tbn);
t_vec3	calc_primitive_normal(\
			t_primitive const *prim, t_ray const *ray, t_vec3 point);
t_vec2	calc_primitive_uv(t_primitive const *prim, t_vec3 point, \
			t_uv_info const *uv);
t_mat3	calc_primitive_tbn(t_primitive const *prim, t_vec3 point, \
			t_vec3 normal, t_uv_info const *uv);
t_vec2	adjust_uv_range(t_vec2 uv, t_range u_range, t_range v_range);

#endif
