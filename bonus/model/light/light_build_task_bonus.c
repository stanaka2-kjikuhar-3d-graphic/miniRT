/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   light_build_task_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 09:08:11 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 10:09:26 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

#include "dynamic_array_bonus.h"
#include "light_bonus.h"

static t_dynamic_array	g_light_build_tasks = (t_dynamic_array){\
											.type_size = sizeof(t_light_id) \
											};

bool	add_light_build_task(t_light_id light_id)
{
	return (add_dynamic_array(&g_light_build_tasks, &light_id));
}

bool	pop_light_build_task(t_light_id *light_id)
{
	if (g_light_build_tasks.used == 0)
		return (false);
	--g_light_build_tasks.used;
	*light_id = *(t_light_id *)access_dynamic_array(\
					&g_light_build_tasks, g_light_build_tasks.used);
	return (true);
}

void	cleanup_light_build_task(void)
{
	cleanup_dynamic_array(&g_light_build_tasks);
}
