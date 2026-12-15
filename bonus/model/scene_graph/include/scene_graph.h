/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   scene_graph.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:34:59 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 23:57:13 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCENE_GRAPH_H
# define SCENE_GRAPH_H

# include <stddef.h>
# include <stdbool.h>

# include "id.h"
# include "object.h"
# include "light.h"
# include "dynamic_array.h"
# include "matrix.h"
# include "vector.h"

typedef t_id	t_scene_node_id;

enum e_scene_node
{
	NODE_ROOT,
	NODE_LIGHT,
	NODE_OBJECT,
	NODE_PART_OBJECT,
};

typedef struct s_scene_node
{
	t_scene_node_id		id;
	enum e_scene_node	type;
	union
	{
		t_object_id			object_id;
		t_light_id			light_id;
	};
	t_scene_node_id		parent;
	t_dynamic_array		children;
}	t_scene_node;

bool				init_scene_graph(void);
t_scene_node_id		get_root_scene_node(void);
bool				create_scene_node(t_scene_node_id *id);
t_scene_node const	*get_scene_node(t_scene_node_id id);
t_scene_node const	*get_scene_node_by_index(size_t i);
size_t				get_scene_node_count(void);
void				set_scene_node_object(\
						t_scene_node_id id, t_object_id object_id);
void				set_scene_node_light(\
						t_scene_node_id id, t_light_id light_id);
void				set_scene_node_type(\
						t_scene_node_id id, enum e_scene_node type);
bool				set_scene_node_relation(\
						t_scene_node_id parent, t_scene_node_id child);
size_t				get_children_nodes_count(t_scene_node_id id);
t_scene_node_id		get_child_node(t_scene_node_id id, size_t i);
void				cleanup_scene_graph(void);

void				translate_node(t_scene_node_id id, t_vec3 delta);
void				rotate_node(t_scene_node_id id, t_mat4 const *rot);
void				scale_node_size(\
						t_scene_node_id id, int index, float factor);

#endif
