/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_window_buffer_pixel_bonus.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 17:55:08 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "window_buffer_bonus.h"
#include "vector_bonus.h"

#include "./window_buffer_private_bonus.h"
#include "../image_private_bonus.h"

unsigned int	get_window_buffer_pixel(\
	enum e_window_buffer type, t_ivec2 pixel)
{
	return (get_image_pixel(get_window_buffer(type), pixel));
}
