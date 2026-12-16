/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_camera_fov.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 04:16:17 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/17 04:41:28 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "config.h"
#include "camera.h"
#include "viewport.h"

#include "../camera_private.h"

bool	set_camera_fov(float fov)
{
	t_camera	*camera;

	if (fov <= EPSILON || 180.0f - EPSILON <= fov)
		return (false);
	camera = get_mutable_camera();
	camera->property.fov = fov;
	camera->dirty_flags |= DIRTY_CAMERA_FOV;
	return (true);
}
