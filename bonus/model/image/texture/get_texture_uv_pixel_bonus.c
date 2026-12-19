/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_texture_uv_pixel_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 17:50:36 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "texture_bonus.h"
#include "vector_bonus.h"

#include "./texture_private_bonus.h"
#include "../image_private_bonus.h"

unsigned int	get_texture_uv_pixel(t_texture_id id, t_vec2 uv)
{
	t_image const	*image;

	image = get_texture(id);
	return (get_image_uv_pixel(image, uv));
}
