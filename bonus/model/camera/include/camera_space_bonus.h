/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_space_bonus.h                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 08:14:07 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 08:14:29 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAMERA_SPACE_BONUS_H
# define CAMERA_SPACE_BONUS_H

# include <stdbool.h>

# include "vector_bonus.h"

t_vec3	to_camera_space(t_vec3 world_coordinate);
bool	check_camera_space_diff(void);
void	set_camera_space(void);

#endif
