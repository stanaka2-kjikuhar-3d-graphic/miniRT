/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   object_dir_event.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 06:33:12 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/19 06:33:51 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "event.h"
#include "dispatcher.h"
#include "scene_graph.h"

void	create_object_dir_event(t_scene_node_id id, t_vec3 dir)
{
	t_event const	event = {
		.type = EVENT_OBJECT,
		.property = EVENT_PROPERTY_DIR,
		.method = EVENT_ASSIGN,
		.scene_node_id = id,
		.value.vector = dir,
	};

	dispatch_event(&event);
}
