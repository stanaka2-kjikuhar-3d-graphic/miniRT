/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 15:26:47 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 16:42:20 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "mlx.h"

#include "logger.h"
#include "window.h"

#include "./window_private.h"

static void	*g_win_ptrs[WINDOW_COUNT];

void	*get_win_ptr(enum e_window id)
{
	return (g_win_ptrs[id]);
}

bool	create_window(enum e_window type, int width, int height, char *title)
{
	g_win_ptrs[type] = mlx_new_window(get_mlx_ptr(), width, height, title);
	if (g_win_ptrs[type] == NULL)
	{
		print_log_msg(LOG_ERROR, ERROR_MLX_WINDOW);
		return (false);
	}
	return (true);
}

void	cleanup_windows(void)
{
	enum e_window	type;

	type = 0;
	while (type < WINDOW_COUNT)
	{
		if (g_win_ptrs[type] != NULL)
		{
			mlx_destroy_window(get_mlx_ptr(), g_win_ptrs[type]);
			g_win_ptrs[type] = NULL;
		}
		++type;
	}
}

void	cleanup_sub_window(void *param)
{
	(void)param;
	if (g_win_ptrs[SUB_WINDOW] != NULL)
	{
		mlx_destroy_window(get_mlx_ptr(), g_win_ptrs[SUB_WINDOW]);
		g_win_ptrs[SUB_WINDOW] = NULL;
	}
}
