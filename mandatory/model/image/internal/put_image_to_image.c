/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_image_to_image.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 03:30:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 03:30:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "vector.h"

#include "../image_private.h"

#define TRANSPARENT_COLOR 0xFF000000

void	put_image_to_image(t_image *dst, t_image const *src, t_ivec2 pos)
{
	t_ivec2			src_pixel;
	t_ivec2			dst_pixel;
	unsigned int	color;

	src_pixel.y = 0;
	while (src_pixel.y < src->height)
	{
		dst_pixel.y = pos.y + src_pixel.y;
		if (dst_pixel.y >= 0 && dst_pixel.y < dst->height)
		{
			src_pixel.x = 0;
			while (src_pixel.x < src->width)
			{
				dst_pixel.x = pos.x + src_pixel.x;
				if (dst_pixel.x >= 0 && dst_pixel.x < dst->width)
				{
					color = get_image_pixel(src, src_pixel);
					if (color != TRANSPARENT_COLOR)
						*get_image_pixel_addr(dst, dst_pixel) = color;
				}
				++(src_pixel.x);
			}
		}
		++(src_pixel.y);
	}
}
