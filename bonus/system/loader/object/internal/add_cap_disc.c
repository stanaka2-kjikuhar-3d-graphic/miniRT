/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_cap_disc.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 06:56:42 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 07:02:47 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object.h"
#include "scene_graph.h"
#include "loader.h"

#include "../loader_private.h"

bool	add_cap_disc(enum e_object_property type, t_object_id parent_id, \
	t_scene_node_id parent)
{
	t_scene_input		scene_input;
	t_cap_disc_input	input;

	input.type = type;
	input.parent_id = parent_id;
	scene_input.type = CAP_DISC_INPUT;
	scene_input.cap_disc = input;
	return (load_cap_disc(&scene_input, parent));
}
