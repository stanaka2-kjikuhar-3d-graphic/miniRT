/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   asset.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:30:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 09:55:02 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "mlx.h"
#include "ft_string.h"

#include "window.h"
#include "asset.h"

#include "../image_private.h"

static char *const	g_asset_paths[ASSET_COUNT] = {
	[ASSET_LAYOUT] = "assets/xpm/layout.xpm",
	[ASSET_DETAIL_AREA] = "assets/xpm/detail_area.xpm",
	[ASSET_EMPTY] = "assets/xpm/empty.xpm",
	[ASSET_AMBIENT_LIGHT_SELECTED] = "assets/xpm/ambient_light_selected.xpm",
	[ASSET_AMBIENT_LIGHT_UNSELECTED] = "assets/xpm/ambient_light_unselected.xpm",
	[ASSET_BLANK_SELECTED] = "assets/xpm/blank_selected.xpm",
	[ASSET_BLANK_UNSELECTED] = "assets/xpm/blank_unselected.xpm",
	[ASSET_BRIGHTNESS_SELECTED] = "assets/xpm/brightness_selected.xpm",
	[ASSET_BRIGHTNESS_UNSELECTED] = "assets/xpm/brightness_unselected.xpm",
	[ASSET_CAMERA_SELECTED] = "assets/xpm/camera_selected.xpm",
	[ASSET_CAMERA_UNSELECTED] = "assets/xpm/camera_unselected.xpm",
	[ASSET_CAP_DIAMETER_SELECTED] = "assets/xpm/cap_diameter_selected.xpm",
	[ASSET_CAP_DIAMETER_UNSELECTED] = "assets/xpm/cap_diameter_unselected.xpm",
	[ASSET_CENTER_DIAMETER_SELECTED] = "assets/xpm/center_diameter_selected.xpm",
	[ASSET_CENTER_DIAMETER_UNSELECTED] = "assets/xpm/center_diameter_unselected.xpm",
	[ASSET_COLOR_SELECTED] = "assets/xpm/color_selected.xpm",
	[ASSET_COLOR_UNSELECTED] = "assets/xpm/color_unselected.xpm",
	[ASSET_CONE_SELECTED] = "assets/xpm/cone_selected.xpm",
	[ASSET_CONE_UNSELECTED] = "assets/xpm/cone_unselected.xpm",
	[ASSET_COORDINATE_SELECTED] = "assets/xpm/coordinate_selected.xpm",
	[ASSET_COORDINATE_UNSELECTED] = "assets/xpm/coordinate_unselected.xpm",
	[ASSET_CYLINDER_SELECTED] = "assets/xpm/cylinder_selected.xpm",
	[ASSET_CYLINDER_UNSELECTED] = "assets/xpm/cylinder_unselected.xpm",
	[ASSET_DIAMETER_SELECTED] = "assets/xpm/diameter_selected.xpm",
	[ASSET_DIAMETER_UNSELECTED] = "assets/xpm/diameter_unselected.xpm",
	[ASSET_DIR_SELECTED] = "assets/xpm/dir_selected.xpm",
	[ASSET_DIR_UNSELECTED] = "assets/xpm/dir_unselected.xpm",
	[ASSET_DIRECTIONAL_LIGHT_SELECTED] = "assets/xpm/directional_light_selected.xpm",
	[ASSET_DIRECTIONAL_LIGHT_UNSELECTED] = "assets/xpm/directional_light_unselected.xpm",
	[ASSET_FOV_SELECTED] = "assets/xpm/fov_selected.xpm",
	[ASSET_FOV_UNSELECTED] = "assets/xpm/fov_unselected.xpm",
	[ASSET_HEIGHT_SELECTED] = "assets/xpm/height_selected.xpm",
	[ASSET_HEIGHT_UNSELECTED] = "assets/xpm/height_unselected.xpm",
	[ASSET_HYPERBOLOID_SELECTED] = "assets/xpm/hyperboloid_selected.xpm",
	[ASSET_HYPERBOLOID_UNSELECTED] = "assets/xpm/hyperboloid_unselected.xpm",
	[ASSET_NORMAL_SELECTED] = "assets/xpm/normal_selected.xpm",
	[ASSET_NORMAL_UNSELECTED] = "assets/xpm/normal_unselected.xpm",
	[ASSET_PARABOLOID_SELECTED] = "assets/xpm/paraboloid_selected.xpm",
	[ASSET_PARABOLOID_UNSELECTED] = "assets/xpm/paraboloid_unselected.xpm",
	[ASSET_PLANE_SELECTED] = "assets/xpm/plane_selected.xpm",
	[ASSET_PLANE_UNSELECTED] = "assets/xpm/plane_unselected.xpm",
	[ASSET_PLANE_SIZE_SELECTED] = "assets/xpm/plane_size_selected.xpm",
	[ASSET_PLANE_SIZE_UNSELECTED] = "assets/xpm/plane_size_unselected.xpm",
	[ASSET_POINT_LIGHT_SELECTED] = "assets/xpm/point_light_selected.xpm",
	[ASSET_POINT_LIGHT_UNSELECTED] = "assets/xpm/point_light_unselected.xpm",
	[ASSET_QUADRATIC_COEFFICIENT_SELECTED] = "assets/xpm/quadratic_coefficient_selected.xpm",
	[ASSET_QUADRATIC_COEFFICIENT_UNSELECTED] = "assets/xpm/quadratic_coefficient_unselected.xpm",
	[ASSET_RGB_BLANK_SELECTED] = "assets/xpm/rgb_blank_selected.xpm",
	[ASSET_RGB_BLANK_UNSELECTED] = "assets/xpm/rgb_blank_unselected.xpm",
	[ASSET_ROTATE_SELECTED] = "assets/xpm/rotate_selected.xpm",
	[ASSET_ROTATE_UNSELECTED] = "assets/xpm/rotate_unselected.xpm",
	[ASSET_SCALE_SELECTED] = "assets/xpm/scale_selected.xpm",
	[ASSET_SCALE_UNSELECTED] = "assets/xpm/scale_unselected.xpm",
	[ASSET_SPHERE_SELECTED] = "assets/xpm/sphere_selected.xpm",
	[ASSET_SPHERE_UNSELECTED] = "assets/xpm/sphere_unselected.xpm",
	[ASSET_SPOT_ANGLE_SELECTED] = "assets/xpm/spot_angle_selected.xpm",
	[ASSET_SPOT_ANGLE_UNSELECTED] = "assets/xpm/spot_angle_unselected.xpm",
	[ASSET_SPOT_LIGHT_SELECTED] = "assets/xpm/spot_light_selected.xpm",
	[ASSET_SPOT_LIGHT_UNSELECTED] = "assets/xpm/spot_light_unselected.xpm",
	[ASSET_TRANSLATE_SELECTED] = "assets/xpm/translate_selected.xpm",
	[ASSET_TRANSLATE_UNSELECTED] = "assets/xpm/translate_unselected.xpm",
	[ASSET_UV_BLANK_SELECTED] = "assets/xpm/uv_blank_selected.xpm",
	[ASSET_UV_BLANK_UNSELECTED] = "assets/xpm/uv_blank_unselected.xpm",
	[ASSET_XYZ_BLANK_SELECTED] = "assets/xpm/xyz_blank_selected.xpm",
	[ASSET_XYZ_BLANK_UNSELECTED] = "assets/xpm/xyz_blank_unselected.xpm",
};

static t_image		g_assets[ASSET_COUNT];

t_image	*get_asset(enum e_asset type)
{
	return (&(g_assets[type]));
}

void	*get_asset_ptr(enum e_asset type)
{
	return (g_assets[type].ptr);
}

bool	init_assets(void)
{
	enum e_asset	type;

	type = 0;
	while (type < ASSET_COUNT)
	{
		if (!create_image_from_xpm(&g_assets[type], g_asset_paths[type]))
			return (false);
		++type;
	}
	return (true);
}

void	cleanup_assets(void)
{
	enum e_asset	type;

	type = 0;
	while (type < ASSET_COUNT)
	{
		if (g_assets[type].ptr != NULL)
		{
			mlx_destroy_image(get_mlx_ptr(), g_assets[type].ptr);
			ft_bzero(&(g_assets[type]), sizeof(t_image));
		}
		++type;
	}
}
