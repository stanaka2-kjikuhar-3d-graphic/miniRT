/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   shift_camera_fov.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/04 20:53:37 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 03:14:01 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "config.h"
#include "camera.h"

#include "../camera_private.h"

void	shift_camera_fov(float degree)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	if (camera->property.fov + degree <= EPSILON \
		|| 180.0f - EPSILON <= camera->property.fov + degree)
	{
		return ;
	}
	camera->property.fov = camera->property.fov + degree;
	set_camera_dirty_flags(DIRTY_CAMERA_FOV);
}
