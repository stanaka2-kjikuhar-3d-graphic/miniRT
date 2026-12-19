/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_asset_to_window_buffer.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 03:50:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 03:50:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "vector.h"
#include "window_buffer.h"
#include "asset.h"

#include "./window_buffer_private.h"
#include "../image_private.h"

void	put_asset_to_window_buffer(\
	enum e_window_buffer dst, enum e_asset src, t_ivec2 pos)
{
	put_image_to_image(get_window_buffer(dst), get_asset(src), pos);
}
