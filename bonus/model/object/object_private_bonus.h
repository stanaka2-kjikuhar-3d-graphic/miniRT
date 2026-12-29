/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   object_private_bonus.h                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 07:42:48 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OBJECT_PRIVATE_BONUS_H
# define OBJECT_PRIVATE_BONUS_H

# include <stddef.h>
# include <stdbool.h>
# include <stdint.h>

# include "object_bonus.h"
# include "dynamic_array_bonus.h"

t_dynamic_array	*get_mutable_object_array(void);
t_object		*get_mutable_object(t_object_id id);
bool			add_object_id(size_t index, t_object_id *id);
size_t			get_object_index(t_object_id id);
void			cleanup_objects(void);
void			cleanup_object_ids(void);
void			cleanup_materials(void);
void			cleanup_material_ids(void);
void			cleanup_bvh_nodes(void);
void			cleanup_bvh_leaves(void);
void			cleanup_flat_list(void);
void			cleanup_object_build_task(void);

bool			init_object_dirty_flags(t_object_id id, uint32_t flags);

#endif
