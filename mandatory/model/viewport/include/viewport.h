/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   viewport.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 00:24:54 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/05 18:57:36 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef VIEWPORT_H
# define VIEWPORT_H

# include <stdint.h>
# include <stdbool.h>

# include "vector.h"
# include "color.h"

enum e_resolution_level
{
	QUARTER_RESOLUTION,
	HALF_RESOLUTION,
	FULL_RESOLUTION,
	RESOLUTION_COUNT,
};

enum e_interpolation_type
{
	NEAREST_INTERPOLATION,
	BILINEAR_INTERPOLATION
};

typedef struct s_resolution
{
	enum e_resolution_level		level;
	enum e_interpolation_type	interpolation;
	uint8_t						scale[RESOLUTION_COUNT];
	t_ivec2						*render_pixel[RESOLUTION_COUNT];
	size_t						render_pixel_count[RESOLUTION_COUNT];
}	t_resolution;

typedef struct s_viewport
{
	t_color					*buffer;
	t_resolution			resolution;
	float					aspect_ratio;
	t_vec2					half_size;
}	t_viewport;

t_viewport const	*get_viewport(void);
bool				init_viewport(float fov);
void				refresh_viewport(void);
void				change_viewport_fov(float fov);
void				set_resolution_level(enum e_resolution_level level);
void				increment_resolution_level(void);
void				cleanup_viewport(void);
t_color				resolve_viewport_color(t_vec2 uv);
void				put_color_viewport(t_ivec2 pixel, t_color color);
void				switch_viewport_interpolation(void);

#endif
