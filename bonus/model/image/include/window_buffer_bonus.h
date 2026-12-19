/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window_buffer_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 17:36:29 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 15:43:28 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WINDOW_BUFFER_BONUS_H
# define WINDOW_BUFFER_BONUS_H

# include <stdbool.h>

# include "vector_bonus.h"

enum e_window_buffer
{
	MAIN_WINDOW_BUFFER,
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

#endif
