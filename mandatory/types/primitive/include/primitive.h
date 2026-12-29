/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   primitive.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/04 20:21:03 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 15:13:19 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRIMITIVE_H
# define PRIMITIVE_H

# include <stdbool.h>

# include "matrix.h"
# include "range.h"

/*
each shape is a unit form in local space, placed by to_world.

    INFINITE_PLANE     z = 0
    UNIT_DISC          z = 0, x^2 + y^2 <= 1
    UNIT_SPHERE        x^2 + y^2 + z^2 = 1     z_range [-1, 1]
    UNIT_CYLINDER      x^2 + y^2       = 1     z_range [-1, 1]
*/
enum e_primitive_type
{
	INFINITE_PLANE,
	UNIT_DISC,
	UNIT_SPHERE,
	UNIT_CYLINDER
};

typedef struct s_primitive
{
	enum e_primitive_type	type;
	// object_local to rebased_world
	t_mat4					to_world;
	// rebased_world to object_local
	t_mat4					to_local;
	t_range					z_range;
}	t_primitive;

t_mat4	unit_quadric(enum e_primitive_type type);
bool	is_planar_primitive(enum e_primitive_type type);
bool	is_quadric_primitive(enum e_primitive_type type);

#endif
