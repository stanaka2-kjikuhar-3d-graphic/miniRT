/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   setup_mlx_window_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 05:38:03 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:39:59 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include <mlx.h>

#include "config_bonus.h"
#include "window_bonus.h"
#include "window_buffer_bonus.h"

bool	setup_mlx_window(void)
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
