/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_scene_node_relation_bonus.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "scene_graph_bonus.h"
#include "dynamic_array_bonus.h"

#include "./scene_graph_private_bonus.h"

bool	set_scene_node_relation(t_scene_node_id parent, t_scene_node_id child)
{
	if (!add_dynamic_array(\
			&(get_mutable_scene_node(parent)->children), &child))
	{
		return (false);
	}
	get_mutable_scene_node(child)->parent = parent;
	return (true);
}
