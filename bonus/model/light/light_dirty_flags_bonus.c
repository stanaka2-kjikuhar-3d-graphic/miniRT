/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   light_dirty_flags_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 15:31:59 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stdint.h>

#include "light_bonus.h"
#include "builder_bonus.h"

#include "./light_private.h"

void	set_light_dirty_flags(t_light_id id, uint32_t flags)
{
	t_light	*light;

	light = get_mutable_light(id);
	if (light->dirty_flags == 0)
		add_light_build_task(id);
	light->dirty_flags |= flags;
}

bool	init_light_dirty_flags(t_light_id id, uint32_t flags)
{
	t_light	*light;

	light = get_mutable_light(id);
	if (!add_light_build_task(id))
		return (false);
	light->dirty_flags = flags;
	return (true);
}
