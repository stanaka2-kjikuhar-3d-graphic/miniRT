/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_control_panel.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 00:44:57 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 06:39:17 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "mlx.h"

#include "window.h"
#include "window_buffer.h"
#include "view.h"

void	render_control_panel(void)
{
	enum e_ui_area	area;
	enum e_asset		asset;

	update_scene_node_assets();
	put_asset_to_window_buffer(SUB_WINDOW_BUFFER, ASSET_LAYOUT, ivec2(0, 0));
	area = UI_AREA_SCENE_NODE_1;
	while (area < UI_AREA_COUNT)
	{
		asset = get_area_asset(area);
		if (asset < ASSET_COUNT)
			put_asset_to_window_buffer(SUB_WINDOW_BUFFER, asset, \
										get_area_pos(area));
		++area;
	}
	mlx_put_image_to_window(get_mlx_ptr(), get_win_ptr(SUB_WINDOW), \
							get_window_buffer_ptr(SUB_WINDOW_BUFFER), 0, 0);
}
