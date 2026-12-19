/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   object_primitive_private_bonus.h                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 22:02:06 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 00:35:44 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OBJECT_PRIMITIVE_PRIVATE_BONUS_H
# define OBJECT_PRIMITIVE_PRIVATE_BONUS_H

# include <stdbool.h>

# include "object_bonus.h"
# include "vector_bonus.h"
# include "matrix_bonus.h"
# include "primitive_bonus.h"
# include "range_bonus.h"

typedef struct s_primitive_frame
{
	enum e_primitive_type	type;
	t_mat3					basis;
	t_vec3					origin;
	t_vec3					scale;
	union
	{
		t_range				z_range;
		t_vec2				half_size;
	};
}	t_primitive_frame;

bool	build_primitive_frame(t_primitive_frame const *frame, t_primitive *out);
t_mat3	mat3_build_onb(t_vec3 n);

bool	build_sphere_primitive(t_object_id id);
bool	build_plane_primitive(t_object_id id);
bool	build_cylinder_primitive(t_object_id id);
bool	build_cap_disc_primitive(t_object_id id);
bool	build_cone_primitive(t_object_id id);
bool	build_hyperboloid_primitive(t_object_id id);
bool	build_paraboloid_primitive(t_object_id id);

#endif
