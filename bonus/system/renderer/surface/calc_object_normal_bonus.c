/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_object_normal_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 00:51:51 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "vector_bonus.h"
#include "object_bonus.h"
#include "ray_bonus.h"

#include "./surface_private_bonus.h"

t_vec3	calc_object_normal(\
	t_object const *object, t_ray const *ray, t_vec3 point)
{
	return (calc_primitive_normal(&(object->primitive), ray, point));
}
