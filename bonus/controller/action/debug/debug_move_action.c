/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   debug_move_action.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:34:21 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/19 05:41:09 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <X11/keysym.h>

#include "scene_graph.h"
#include "light.h"
#include "viewport.h"

#include "../../controller_private.h"

static bool	find_first_object(t_scene_node_id *id);
static bool	find_first_light(t_scene_node_id *id);

void	debug_move_action(int keycode)
{
	t_scene_node_id	id;

	if (keycode == XK_x && find_first_object(&id))
		create_object_translate_event(id, vec3(1, 0, 0));
	else if (keycode == XK_l && find_first_light(&id))
		create_light_translate_event(id, vec3(1, 0, 0));
	else
		return ;
	refresh_viewport();
}

static bool	find_first_object(t_scene_node_id *id)
{
	t_scene_node const	*node;
	size_t				i;

	i = 0;
	while (i < get_scene_node_count())
	{
		node = get_scene_node_by_index(i);
		if (node->type == NODE_OBJECT)
		{
			*id = node->id;
			return (true);
		}
		++i;
	}
	return (false);
}

static bool	find_first_light(t_scene_node_id *id)
{
	t_scene_node const	*node;
	size_t				i;

	i = 0;
	while (i < get_scene_node_count())
	{
		node = get_scene_node_by_index(i);
		if (node->type == NODE_LIGHT
			&& get_light(node->light_id)->property.type != AMBIENT_LIGHT)
		{
			*id = node->id;
			return (true);
		}
		++i;
	}
	return (false);
}
