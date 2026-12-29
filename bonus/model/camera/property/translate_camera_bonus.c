/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   translate_camera_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:31:25 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera_bonus.h"
#include "vector_bonus.h"

#include "../camera_private_bonus.h"

void	translate_camera(t_vec3 move)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	camera->property.coordinate = vec3_add(camera->property.coordinate, move);
	set_camera_dirty_flags(DIRTY_CAMERA_COORDINATE);
}
