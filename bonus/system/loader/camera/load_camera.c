/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_camera.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 15:32:32 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 22:55:47 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "camera.h"
#include "loader.h"

bool	load_camera(\
	t_scene_input const *scene_input, t_scene_node_id parent_node_id)
{
	(void)parent_node_id;
	set_camera_property(&(scene_input->camera.property));
	return (true);
}
