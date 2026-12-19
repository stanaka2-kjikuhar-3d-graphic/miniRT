/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_build_task.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 09:07:17 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 10:09:17 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stdlib.h>

#include "ft_lst.h"

static bool		g_camera_build_task;

void	set_camera_build_task(void)
{
	g_camera_build_task = true;
}

bool	pop_camera_build_task(void)
{
	bool	result;

	result = g_camera_build_task;
	g_camera_build_task = false;
	return (result);
}
