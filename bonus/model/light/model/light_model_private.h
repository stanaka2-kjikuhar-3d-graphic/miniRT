/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   light_model_private.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:14 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 07:50:19 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIGHT_MODEL_PRIVATE_H
# define LIGHT_MODEL_PRIVATE_H

# include "light.h"

void	build_ambient_model(t_light *light);
void	build_point_model(t_light *light);
void	build_directional_model(t_light *light);
void	build_spot_model(t_light *light);

#endif
