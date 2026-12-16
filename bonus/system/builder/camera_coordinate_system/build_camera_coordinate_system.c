/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_camera_coordinate_system.c                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 03:08:57 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/17 06:39:03 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera.h"
#include "light.h"
#include "object.h"

void	build_camera_coordinate_system(void)
{
	t_vec3	move;

	if (check_camera_coordinate_system_diff())
	{
		move = calc_camera_coordinate_system_move();
		translate_scne(move);
	}
}
