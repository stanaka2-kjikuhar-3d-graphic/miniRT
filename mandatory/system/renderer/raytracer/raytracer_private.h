/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raytracer_private.h                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 16:39:37 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/29 12:14:29 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RAYTRACER_PRIVATE_H
# define RAYTRACER_PRIVATE_H

# include <stdint.h>

# include "ray.h"
# include "vector.h"

t_ray	calc_ray(t_ivec2 pixel, uint32_t *seed);

#endif
