/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_scene_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/16 22:37:39 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 16:25:02 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "camera_bonus.h"
#include "camera_space_bonus.h"

#include "./include/builder.h"
#include "./builder_private.h"

bool	build_scene(void)
{
	build_camera_space();
	build_camera();
	if (!build_objects())
		return (false);
	build_lights();
	if (!build_accelerator())
		return (false);
	return (true);
}
