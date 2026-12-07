/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raytracer_private.h                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 16:39:37 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/06 19:04:44 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RAYTRACER_PRIVATE_H
# define RAYTRACER_PRIVATE_H

# include "ray.h"
# include "color.h"
# include "vector.h"

# include "../renderer_private.h"

t_ray		calc_ray(t_ivec2 pixel);
t_color		trace_ray(t_ray ray);

#endif
