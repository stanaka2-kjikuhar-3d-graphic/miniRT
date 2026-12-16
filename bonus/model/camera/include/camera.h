/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 00:05:19 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 22:37:29 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAMERA_H
# define CAMERA_H

# include <stdbool.h>

# include "vector.h"

typedef struct s_camera_property
{
	t_vec3	coordinate;
	t_vec3	dir;
	float	fov;
}	t_camera_property;

typedef struct s_camera_model
{
	t_vec3	coordinate;
	t_vec3	dir;
	t_vec3	right;
	t_vec3	up;
	float	pitch;
	float	yaw;
	float	fov;
}	t_camera_model;

typedef struct s_camera
{
	t_camera_property	property;
	t_camera_model		model;
}	t_camera;

t_camera const	*get_camera(void);
void			set_camera_property(t_camera_property const *property);
void			build_camera(void);
void			translate_camera(t_vec3 move);
bool			change_camera_fov(float degree);
void			rotate_camera_pitch(float degree);
void			rotate_camera_yaw(float degree);

#endif
