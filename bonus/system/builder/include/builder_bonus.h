/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   builder_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/17 00:54:17 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 08:53:25 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUILDER_BONUS_H
# define BUILDER_BONUS_H

# include <stdbool.h>

# include "object_bonus.h"
# include "light_bonus.h"

bool	build_scene(void);
bool	rebuild_scene(void);

// object builder
bool	build_objects(void);
bool	build_object(t_object_id id);

// light builder
void	build_lights(void);
void	build_light(t_light_id id);

// build_task
void	set_camera_build_task(void);
bool	pop_camera_build_task(void);
bool	add_light_build_task(t_light_id id);
bool	pop_light_build_task(t_light_id *id);
bool	add_object_build_task(t_object_id id);
bool	pop_object_build_task(t_object_id *id);

#endif
