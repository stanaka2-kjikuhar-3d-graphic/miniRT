/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window_buffer.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 17:36:29 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 16:27:31 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WINDOW_BUFFER_H
# define WINDOW_BUFFER_H

# include <stdbool.h>

# include "vector.h"
# include "asset.h"

enum e_window_buffer
{
	MAIN_WINDOW_BUFFER,
	SUB_WINDOW_BUFFER,
	WINDOW_BUFFER_COUNT,
};

bool			create_window_buffer(\
					enum e_window_buffer type, int width, int height);
void			resolve_viewport_to_window_buffer(enum e_window_buffer type);
void			*get_window_buffer_ptr(enum e_window_buffer type);
void			put_color_window_buffer(\
					enum e_window_buffer type, t_ivec2 pixel, int color);
unsigned int	get_window_buffer_pixel(\
					enum e_window_buffer type, t_ivec2 pixel);
void			put_asset_to_window_buffer(\
					enum e_window_buffer dst, enum e_asset src, t_ivec2 pos);

#endif
