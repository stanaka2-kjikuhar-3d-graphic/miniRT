/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   light_model_private_bonus.h                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:14 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 23:12:21 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIGHT_MODEL_PRIVATE_BONUS_H
# define LIGHT_MODEL_PRIVATE_BONUS_H

# include "light_bonus.h"

void	build_ambient_model(t_light_id id);
void	build_point_model(t_light_id id);
void	build_directional_model(t_light_id id);
void	build_spot_model(t_light_id id);
void	set_light_radiance(t_light_id id);
void	set_dist_attenuation(t_light_id id, float range);

#endif
