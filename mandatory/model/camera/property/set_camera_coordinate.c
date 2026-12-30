/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_camera_coordinate.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 04:14:45 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera.h"
#include "vector.h"

#include "../camera_private.h"

void	set_camera_coordinate(t_vec3 coordinate)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	camera->property.coordinate = coordinate;
	set_camera_dirty_flags(DIRTY_CAMERA_COORDINATE);
}
