/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   view.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 01:05:55 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 07:29:28 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef VIEW_H
# define VIEW_H

# include <stdbool.h>

# include "vector.h"
# include "asset.h"
# include "scene_graph.h"
# include "light.h"
# include "object.h"

typedef struct s_ui_area
{
	t_ivec2	pos;
	t_ivec2	size;
}	t_ui_area;

enum e_ui_area
{
	UI_AREA_SCENE_NODE_1,
	UI_AREA_SCENE_NODE_2,
	UI_AREA_SCENE_NODE_3,
	UI_AREA_SCENE_NODE_LEFT,
	UI_AREA_SCENE_NODE_RIGHT,
	UI_AREA_PROPERTY_1,
	UI_AREA_PROPERTY_2,
	UI_AREA_PROPERTY_3,
	UI_AREA_PROPERTY_UP,
	UI_AREA_PROPERTY_DOWN,
	UI_AREA_DETAIL,
	UI_AREA_INPUT,
	UI_AREA_COUNT,
};

enum e_ui_camera_property
{
	UI_CAMERA_PROPERTY_TRANSLATE,
	UI_CAMERA_PROPERTY_ROTATE,
	UI_CAMERA_PROPERTY_SCALE,
	UI_CAMERA_PROPERTY_COORDINATE,
	UI_CAMERA_PROPERTY_DIR,
	UI_CAMERA_PROPERTY_FOV,
	UI_CAMERA_PROPERTY_COUNT
};

enum e_ui_light_property
{
	UI_LIGHT_PROPERTY_TRANSLATE,
	UI_LIGHT_PROPERTY_ROTATE,
	UI_LIGHT_PROPERTY_COORDINATE,
	UI_LIGHT_PROPERTY_DIR,
	UI_LIGHT_PROPERTY_BRIGHTNESS,
	UI_LIGHT_PROPERTY_COLOR,
	UI_LIGHT_PROPERTY_SPOT_ANGLE,
	UI_LIGHT_PROPERTY_COUNT
};

enum e_ui_object_property
{
	UI_OBJECT_PROPERTY_TRANSLATE,
	UI_OBJECT_PROPERTY_ROTATE,
	UI_OBJECT_PROPERTY_SCALE,
	UI_OBJECT_PROPERTY_COORDINATE,
	UI_OBJECT_PROPERTY_DIR,
	UI_OBJECT_PROPERTY_NORMAL,
	UI_OBJECT_PROPERTY_DIAMETER,
	UI_OBJECT_PROPERTY_HEIGHT,
	UI_OBJECT_PROPERTY_CAP_DIAMETER,
	UI_OBJECT_PROPERTY_CENTER_DIAMETER,
	UI_OBJECT_PROPERTY_QUADRATIC_COEFFICIENT,
	UI_OBJECT_PROPERTY_COUNT
};

#define MAX_INPUT_LEN 30

typedef struct s_ui_state
{
	t_scene_node_id	selected_node_id;
	t_scene_node_id	first_node_id;
	t_scene_node_id	second_node_id;
	t_scene_node_id	third_node_id;
	union
	{
		struct {
			enum e_ui_camera_property	selected_camera_property;
			enum e_ui_camera_property	first_camera_property;
			enum e_ui_camera_property	second_camera_property;
			enum e_ui_camera_property	third_camera_property;
		};
		struct {
			enum e_ui_light_property	selected_light_property;
			enum e_ui_light_property	first_light_property;
			enum e_ui_light_property	second_light_property;
			enum e_ui_light_property	third_light_property;
		};
		struct {
			enum e_ui_object_property	selected_object_property;
			enum e_ui_object_property	first_object_property;
			enum e_ui_object_property	second_object_property;
			enum e_ui_object_property	third_object_property;
		};
	};
	char input[MAX_INPUT_LEN + 1];
}	t_ui_state;

void				render_control_panel(void);

bool				is_point_in_area(t_ivec2 point, t_ui_area area);
enum e_ui_area	get_clicked_area(t_ivec2 click_pos);
t_ivec2				get_area_pos(enum e_ui_area area);
enum e_asset		get_area_asset(enum e_ui_area area);
void				set_area_asset(enum e_ui_area area, enum e_asset asset);

t_ui_state			*get_ui_state(void);
void				init_ui_state(void);
void				scene_node_scroll_left(void);
void				scene_node_scroll_right(void);
void				select_scene_node(size_t display_index);
t_scene_node_id		get_displayed_scene_node(size_t display_index);
size_t				get_displayable_scene_node_count(void);
enum e_asset		get_scene_node_asset(t_scene_node_id id, bool selected);
void				update_scene_node_assets(void);

bool				has_light_property(\
						enum e_light type, enum e_ui_light_property prop);
bool				has_object_property(\
						enum e_object type, enum e_ui_object_property prop);

#endif
