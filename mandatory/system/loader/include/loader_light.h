/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loader_light.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 22:41:07 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/05 10:31:57 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LOADER_LIGHT_H
# define LOADER_LIGHT_H

# include "color.h"
# include "vector.h"

typedef struct s_ambient_light_input
{
	t_color	color;
	float	brightness;
}	t_ambient_light_input;

typedef struct s_point_light_input
{
	t_color	color;
	float	brightness;
	t_vec3	pos;
}	t_point_light_input;

#endif
