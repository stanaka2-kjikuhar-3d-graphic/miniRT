/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loader_object_private.h                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 22:40:48 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 22:45:09 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LOADER_OBJECT_PRIVATE_H
# define LOADER_OBJECT_PRIVATE_H

# include <stdbool.h>

# include "object.h"
# include "scene_graph.h"
# include "loader.h"
# include "material.h"

bool	load_cap_disc(enum e_object_property type, \
			t_object_id parent_object_id, t_scene_node_id parent_node_id);

#endif
