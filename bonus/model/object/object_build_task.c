/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   object_build_task.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 09:06:08 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 10:09:30 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

#include "dynamic_array.h"
#include "object.h"

static t_dynamic_array	g_object_build_tasks = (t_dynamic_array){\
											.type_size = sizeof(t_object_id) \
											};

bool	add_object_build_task(t_object_id object_id)
{
	return (add_dynamic_array(&g_object_build_tasks, &object_id));
}

bool	pop_object_build_task(t_object_id *object_id)
{
	if (g_object_build_tasks.used == 0)
		return (false);
	--g_object_build_tasks.used;
	*object_id = *(t_object_id *)access_dynamic_array(\
					&g_object_build_tasks, g_object_build_tasks.used);
	return (true);
}

void	cleanup_object_build_task(void)
{
	cleanup_dynamic_array(&g_object_build_tasks);
}
