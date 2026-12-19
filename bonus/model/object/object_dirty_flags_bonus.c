/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   object_dirty_flags_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 15:31:38 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stdint.h>

#include "object_bonus.h"
#include "builder_bonus.h"

#include "./object_private.h"

void	set_object_dirty_flags(t_object_id id, uint32_t flags)
{
	t_object	*object;

	object = get_mutable_object(id);
	if (object->dirty_flags == 0)
		add_object_build_task(id);
	object->dirty_flags |= flags;
}

bool	init_object_dirty_flags(t_object_id id, uint32_t flags)
{
	t_object	*object;

	object = get_mutable_object(id);
	if (!add_object_build_task(id))
		return (false);
	object->dirty_flags = flags;
	return (true);
}
