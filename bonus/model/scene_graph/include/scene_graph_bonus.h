/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   scene_graph_bonus.h                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:34:59 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/17 06:36:26 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCENE_GRAPH_BONUS_H
# define SCENE_GRAPH_BONUS_H

# include <stddef.h>
# include <stdbool.h>

# include "id_bonus.h"
# include "object_bonus.h"
# include "light_bonus.h"
# include "dynamic_array_bonus.h"
# include "matrix_bonus.h"
# include "vector_bonus.h"

typedef t_id	t_scene_node_id;

enum e_scene_node
{
	NODE_ROOT,
	NODE_CAMERA,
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
void				set_scene_node_camera(t_scene_node_id id);
t_scene_node_id		get_scene_node_camera(void);
void				cleanup_scene_graph(void);

#endif
