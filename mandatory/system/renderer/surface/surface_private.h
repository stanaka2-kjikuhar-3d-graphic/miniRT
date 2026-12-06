/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   surface_private.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 01:32:49 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/06 17:27:21 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SURFACE_PRIVATE_H
# define SURFACE_PRIVATE_H

# include "object.h"
# include "vector.h"
# include "matrix.h"
# include "range.h"
# include "primitive.h"
# include "ray.h"
# include "color.h"
# include "material.h"

t_vec3	calc_object_normal(\
			t_object const *object, t_ray const *ray, t_vec3 point);
t_vec3	calc_primitive_normal(\
			t_primitive const *prim, t_ray const *ray, t_vec3 point);

#endif
