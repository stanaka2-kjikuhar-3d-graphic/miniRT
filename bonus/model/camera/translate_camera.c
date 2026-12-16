/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   translate_camera.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:31:25 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 22:33:13 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera.h"

#include "./camera_private.h"

void	translate_camera(t_vec3 move)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	camera->model.coordinate = vec3_add(camera->model.coordinate, move);
}
