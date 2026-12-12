/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   scene_graph.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:34:59 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/12 16:59:21 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCENE_GRAPH_H
# define SCENE_GRAPH_H

# include <stddef.h>
# include <stdbool.h>

# include "id.h"
# include "object.h"
# include "dynamic_array.h"
# include "matrix.h"
# include "vector.h"

typedef t_id	t_scene_node_id;

typedef struct s_scene_node
{
	t_scene_node_id	id;
	t_object_id		object_id;
	t_scene_node_id	parent;
	t_dynamic_array	children;
	t_vec3			translation;
	t_vec4			rotation;
	t_vec3			scale;
}	t_scene_node;

bool				create_scene_node(t_scene_node_id *id);
t_scene_node const	*get_scene_node(t_scene_node_id id);
t_scene_node const	*get_scene_node_by_index(size_t i);
size_t				get_scene_node_count(void);
void				set_scene_node_object(\
						t_scene_node_id id, t_object_id object_id);
bool				add_scene_node_child(\
						t_scene_node_id parent, t_scene_node_id child);
size_t				get_children_count(t_scene_node_id id);
t_scene_node_id		get_child(t_scene_node_id id, size_t i);
void				cleanup_scene_graph(void);

#endif
