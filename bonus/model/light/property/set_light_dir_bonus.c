/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_light_dir_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 05:40:24 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light_bonus.h"
#include "vector_bonus.h"

#include "../light_private_bonus.h"

void	set_light_dir(t_light_id id, t_vec3 dir)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->property.dir = dir;
	set_light_dirty_flags(id, DIRTY_LIGHT_DIR);
}
