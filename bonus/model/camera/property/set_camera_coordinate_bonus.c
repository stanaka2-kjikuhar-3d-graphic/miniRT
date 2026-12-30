/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_camera_coordinate_bonus.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 04:14:45 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera_bonus.h"
#include "vector_bonus.h"

#include "../camera_private_bonus.h"

void	set_camera_coordinate(t_vec3 coordinate)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	camera->property.coordinate = coordinate;
	set_camera_dirty_flags(DIRTY_CAMERA_COORDINATE);
}
