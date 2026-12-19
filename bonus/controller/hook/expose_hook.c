/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   expose_hook.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 16:22:25 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 16:40:09 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <mlx.h>

#include "window.h"
#include "window_buffer.h"

int	expose_hook(void *param)
{
	(void)param;
	mlx_put_image_to_window(get_mlx_ptr(), get_win_ptr(MAIN_WINDOW), \
					get_window_buffer_ptr(MAIN_WINDOW_BUFFER), 0, 0);
	return (0);
}
