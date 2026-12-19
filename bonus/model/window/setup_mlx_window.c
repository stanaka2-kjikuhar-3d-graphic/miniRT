/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   setup_mlx_window.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 05:38:03 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 10:01:33 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "mlx.h"

#include "config.h"
#include "window.h"
#include "window_buffer.h"

bool	setup_mlx_main_window(void)
{
	if (!create_window_buffer(\
			MAIN_WINDOW_BUFFER, WINDOW_WIDTH, WINDOW_HEIGHT) \
		|| !create_window(\
			MAIN_WINDOW, WINDOW_WIDTH, WINDOW_HEIGHT, WINDOW_TITLE))
	{
		return (false);
	}
	mlx_clear_window(get_mlx_ptr(), get_win_ptr(MAIN_WINDOW));
	return (true);
}

bool	setup_mlx_sub_window(void)
{
	if (!create_window_buffer(\
			SUB_WINDOW_BUFFER, SUB_WINDOW_WIDTH, SUB_WINDOW_HEIGHT) \
		|| !create_window(\
			SUB_WINDOW, SUB_WINDOW_WIDTH, SUB_WINDOW_HEIGHT, SUB_WINDOW_TITLE))
	{
		return (false);
	}
	mlx_clear_window(get_mlx_ptr(), get_win_ptr(SUB_WINDOW));
	return (true);
}
