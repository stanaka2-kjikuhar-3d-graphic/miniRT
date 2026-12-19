/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cleanup_image.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 15:20:16 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 18:00:40 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./image_private.h"

void	cleanup_image(void)
{
	cleanup_window_buffers();
	cleanup_textures();
	cleanup_texture_ids();
}
