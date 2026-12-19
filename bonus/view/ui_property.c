/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ui_property.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 06:54:10 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 07:45:07 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "view.h"
#include "light.h"
#include "object.h"

#define OBJECT_TYPE_COUNT (OBJECT_PARABOLOID + 1)

static const bool	g_light_ui_property[UI_LIGHT_PROPERTY_COUNT][LIGHT_COUNT] = {
	[UI_LIGHT_PROPERTY_TRANSLATE] = {
		[POINT_LIGHT] = true, [SPOT_LIGHT] = true},
	[UI_LIGHT_PROPERTY_ROTATE] = {
		[SPOT_LIGHT] = true, [DIRECTIONAL_LIGHT] = true},
	[UI_LIGHT_PROPERTY_COORDINATE] = {
		[POINT_LIGHT] = true, [SPOT_LIGHT] = true},
	[UI_LIGHT_PROPERTY_DIR] = {
		[SPOT_LIGHT] = true, [DIRECTIONAL_LIGHT] = true},
	[UI_LIGHT_PROPERTY_BRIGHTNESS] = {
		[AMBIENT_LIGHT] = true, [POINT_LIGHT] = true,
		[SPOT_LIGHT] = true, [DIRECTIONAL_LIGHT] = true},
	[UI_LIGHT_PROPERTY_COLOR] = {
		[AMBIENT_LIGHT] = true, [POINT_LIGHT] = true,
		[SPOT_LIGHT] = true, [DIRECTIONAL_LIGHT] = true},
	[UI_LIGHT_PROPERTY_SPOT_ANGLE] = {
		[SPOT_LIGHT] = true},
};

static const bool	g_object_ui_property[UI_OBJECT_PROPERTY_COUNT][OBJECT_TYPE_COUNT] = {
	[UI_OBJECT_PROPERTY_TRANSLATE] = { \
		[OBJECT_SPHERE] = true, [OBJECT_PLANE] = true, \
		[OBJECT_CYLINDER] = true, [OBJECT_CONE] = true, \
		[OBJECT_HYPERBOLOID] = true, [OBJECT_PARABOLOID] = true \
	}, \
	[UI_OBJECT_PROPERTY_ROTATE] = { \
		[OBJECT_SPHERE] = true, [OBJECT_PLANE] = true, \
		[OBJECT_CYLINDER] = true, [OBJECT_CONE] = true, \
		[OBJECT_HYPERBOLOID] = true, [OBJECT_PARABOLOID] = true \
	}, \
	[UI_OBJECT_PROPERTY_SCALE] = { \
		[OBJECT_SPHERE] = true, [OBJECT_PLANE] = true, \
		[OBJECT_CYLINDER] = true, [OBJECT_CONE] = true, \
		[OBJECT_HYPERBOLOID] = true, [OBJECT_PARABOLOID] = true \
	}, \
	[UI_OBJECT_PROPERTY_COORDINATE] = { \
		[OBJECT_SPHERE] = true, [OBJECT_PLANE] = true, \
		[OBJECT_CYLINDER] = true, [OBJECT_CONE] = true, \
		[OBJECT_HYPERBOLOID] = true, [OBJECT_PARABOLOID] = true \
	}, \
	[UI_OBJECT_PROPERTY_DIR] = { \
		[OBJECT_SPHERE] = true, \
		[OBJECT_CYLINDER] = true, [OBJECT_CONE] = true, \
		[OBJECT_HYPERBOLOID] = true, [OBJECT_PARABOLOID] = true \
	}, \
	[UI_OBJECT_PROPERTY_NORMAL] = { \
		[OBJECT_PLANE] = true \
	}, \
	[UI_OBJECT_PROPERTY_DIAMETER] = { \
		[OBJECT_SPHERE] = true, [OBJECT_CYLINDER] = true, \
		[OBJECT_CONE] = true \
	}, \
	[UI_OBJECT_PROPERTY_HEIGHT] = { \
		[OBJECT_CYLINDER] = true, [OBJECT_CONE] = true, \
		[OBJECT_HYPERBOLOID] = true, [OBJECT_PARABOLOID] = true \
	}, \
	[UI_OBJECT_PROPERTY_CAP_DIAMETER] = { \
		[OBJECT_HYPERBOLOID] = true \
	}, \
	[UI_OBJECT_PROPERTY_CENTER_DIAMETER] = { \
		[OBJECT_HYPERBOLOID] = true \
	}, \
	[UI_OBJECT_PROPERTY_QUADRATIC_COEFFICIENT] = {\
		[OBJECT_PARABOLOID] = true \
	} \
};

bool	has_light_property(enum e_light type, enum e_ui_light_property prop)
{
	return (g_light_ui_property[prop][type]);
}

bool	has_object_property(enum e_object type, enum e_ui_object_property prop)
{
	if (type > OBJECT_PARABOLOID)
		return (false);
	return (g_object_ui_property[prop][type]);
}
