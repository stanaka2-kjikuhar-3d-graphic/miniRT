/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_object_tbn_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 22:51:01 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "matrix_bonus.h"
#include "object_bonus.h"
#include "vector_bonus.h"

#include "./surface_private_bonus.h"

t_mat3	calc_object_tbn(t_object const *object, t_vec3 point, t_vec3 normal)
{
	return (calc_primitive_tbn(\
		&(object->primitive), point, normal, &(object->uv_info)));
}
