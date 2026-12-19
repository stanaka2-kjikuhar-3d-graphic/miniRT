/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loader_private_bonus.h                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 00:13:37 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 21:13:42 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LOADER_PRIVATE_BONUS_H
# define LOADER_PRIVATE_BONUS_H

# include <stdbool.h>

# include "loader_bonus.h"
# include "scene_graph_bonus.h"

bool	load_camera(\
			t_scene_input const *scene_input, t_scene_node_id parent_node_id);
bool	load_light(\
			t_scene_input const *scene_input, t_scene_node_id parent_node_id);
bool	load_object(\
			t_scene_input const *scene_input, t_scene_node_id parent_node_id);

typedef struct s_loader
{
	bool	(*load)(t_scene_input const *, t_scene_node_id);
}	t_loader;

#endif
