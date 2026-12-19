/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_test.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 16:31:36 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 16:35:05 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>
#include <stdbool.h>
#include <stdlib.h>

#include "config.h"
#include "loader.h"
#include "parser.h"

static bool	check_material(t_material const *m)
{
	return (m->pattern_type == PATTERN_SOLID && m->normal_type == NORMAL_OBJECT
		&& !m->texture_id.is_valid && !m->bump_map_id.is_valid
		&& !m->normal_map_id.is_valid && !m->directx_normal_map
		&& !m->metalness && m->checker.color1.r == 0.0f
		&& m->checker.color1.g == 0.0f && m->checker.color1.b == 0.0f
		&& m->checker.color2.r == 1.0f && m->checker.color2.g == 1.0f
		&& m->checker.color2.b == 1.0f
		&& m->bump_strength == DEFAULT_BUMP_STRENGTH
		&& m->shininess == DEFAULT_SHININESS
		&& m->reflectivity == DEFAULT_REFLECTIVITY && m->ior == DEFAULT_IOR);
}

static bool	check_object(t_scene_input const *input)
{
	t_object_property const	*p;

	p = &input->object.property;
	if (!check_material(&input->object.material)
		|| p->checker_count.v != DEFAULT_CHECKER_COUNT)
		return (false);
	if (input->type == SPHERE_INPUT
		&& p->checker_count.u != DEFAULT_CHECKER_COUNT)
		return (false);
	if (input->type != SPHERE_INPUT
		&& p->checker_count.u != DEFAULT_CHECKER_COUNT)
		return (false);
	if (input->type == PLANE_INPUT
		&& (!isinf(p->plane.half_size.u) || !isinf(p->plane.half_size.v)
			|| p->plane.pattern_size != DEFAULT_PATTERN_SIZE))
		return (false);
	if (input->type == SPHERE_INPUT && (p->sphere.radius != 10.0f
			|| p->coordinate.z != 20.0f
			|| input->object.material.albedo.r != 1))
		return (false);
	if (input->type == CYLINDER_INPUT && (p->cylinder.radius != 7.0f
			|| p->cylinder.half_height != 10.5f || p->dir.z != 1.0f))
		return (false);
	return (true);
}

static bool	check_defaults(t_list const *list)
{
	t_scene_input const	*input;
	size_t				count;

	count = 0;
	while (list != NULL)
	{
		input = list->content;
		if (input->type == SPHERE_INPUT || input->type == PLANE_INPUT
			|| input->type == CYLINDER_INPUT)
		{
			if (!check_object(input))
				return (false);
			++count;
		}
		list = list->next;
	}
	return (count == 3);
}

int	main(int argc, char **argv)
{
	t_list	*input;
	bool	ok;
	int		status;

	if (argc < 2 || argc > 3)
		return (2);
	init_color_lut();
	input = NULL;
	ok = parse_scene(argv[1], &input);
	status = !ok;
	if (ok && argc == 3 && !check_defaults(input))
		status = 2;
	ft_lstclear(&input, free);
	return (status);
}
