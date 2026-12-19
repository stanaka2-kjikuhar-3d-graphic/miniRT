/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_scene.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/16 22:37:39 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 09:41:39 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "camera.h"
#include "builder.h"

#include "./builder_private.h"

bool	build_scene(void)
{
	build_camera_space();
	if (pop_camera_build_task())
		build_camera();
	if (!build_objects())
		return (false);
	build_lights();
	if (!build_accelerator())
		return (false);
	return (true);
}
