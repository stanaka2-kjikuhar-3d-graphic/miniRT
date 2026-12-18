/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 00:05:19 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 03:50:12 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAMERA_H
# define CAMERA_H

# include <stdbool.h>
# include <stdint.h>

# include "vector.h"

typedef struct s_camera_property
{
	t_vec3	coordinate;
	t_vec3	dir;
	float	fov;
	float	pitch;
	float	yaw;
}	t_camera_property;

typedef struct s_camera_model
{
	t_vec3	coordinate;
	t_vec3	dir;
	t_vec3	right;
	t_vec3	up;
	float	fov;
}	t_camera_model;

enum e_camera_dirty_flag
{
	DIRTY_CAMERA_COORDINATE = (1U << 0),
	DIRTY_CAMERA_DIR = (1U << 1),
	DIRTY_CAMERA_FOV = (1U << 2),
	DIRTY_CAMERA_ALL_FLAGS = (1U << 3) - 1
};

typedef struct s_camera
{
	t_camera_property	property;
	uint32_t			dirty_flags;
	t_camera_model		model;
}	t_camera;

t_camera const	*get_camera(void);
void			init_camera_property(t_camera_property const *property);
void			build_camera(void);
void			set_camera_coordinate(t_vec3 coordinate);
void			set_camera_dir(t_vec3 dir);
void			shift_camera_coordinate(t_vec3 move);
void			set_camera_fov(float fov);
void			shift_camera_fov(float degree);
void			set_camera_pitch(float pitch);
void			set_camera_yaw(float yaw);
void			shift_camera_pitch(float degree);
void			shift_camera_yaw(float degree);
void			set_camera_dirty_flags(uint32_t flags);
void			set_camera_build_task(void);
bool			pop_camera_build_task(void);

#endif
