/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_light_dir.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 05:40:24 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 11:51:06 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light.h"
#include "vector.h"

#include "../light_private.h"

void	set_light_dir(t_light_id id, t_vec3 dir)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->property.dir = dir;
	set_light_dirty_flags(id, DIRTY_LIGHT_DIR);
}
