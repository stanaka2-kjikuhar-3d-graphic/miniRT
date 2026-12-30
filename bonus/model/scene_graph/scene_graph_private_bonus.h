/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   scene_graph_private_bonus.h                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/12 12:00:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCENE_GRAPH_PRIVATE_BONUS_H
# define SCENE_GRAPH_PRIVATE_BONUS_H

# include <stddef.h>
# include <stdbool.h>

# include "scene_graph_bonus.h"
# include "dynamic_array_bonus.h"

t_dynamic_array	*get_mutable_scene_node_array(void);
t_scene_node	*get_mutable_scene_node(t_scene_node_id id);
bool			add_scene_node_id(size_t index, t_scene_node_id *id);
size_t			get_scene_node_index(t_scene_node_id id);
void			cleanup_scene_nodes(void);
void			cleanup_scene_node_ids(void);

#endif
