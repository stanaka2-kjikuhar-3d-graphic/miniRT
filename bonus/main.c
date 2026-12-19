/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 21:08:44 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 20:45:09 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdbool.h>

#include "mlx.h"
#include "ft_string.h"
#include "ft_lst.h"

#include "color.h"
#include "parser.h"
#include "light.h"
#include "object.h"
#include "scene_graph.h"
#include "window.h"
#include "logger.h"
#include "builder.h"
#include "loader.h"
#include "viewport.h"
#include "controller.h"
#include "image.h"
#include "asset.h"

static bool	is_valid_argument(int argc, char const *argv[]);
static bool	init_settings(void);
static void	cleanup(void);

int	main(int argc, char const *argv[])
{
	t_list			*scene_input;
	t_window_ctx	ctx;

	scene_input = NULL;
	if (!is_valid_argument(argc, argv))
	{
		print_log_program(LOG_ERROR, argv[0]);
		return (EXIT_FAILURE);
	}
	if (!init_settings())
	{
		cleanup();
		return (EXIT_FAILURE);
	}
	if (!parse_scene(argv[1], &scene_input) \
		|| !load_scene(&scene_input, get_root_scene_node()) \
		|| !build_scene())
	{
		ft_lstclear(&scene_input, free);
		cleanup();
		return (EXIT_FAILURE);
	}
	init_ui_state();
	if (!setup_mlx_window())
	{
		cleanup();
		return (EXIT_FAILURE);
	}
	ctx = (t_window_ctx){.focus = WINDOW_COUNT};
	setup_mlx_main_hooks(&ctx);
	mlx_loop(get_mlx_ptr());
	cleanup();
	return (EXIT_SUCCESS);
}

static bool	is_valid_argument(int argc, char const *argv[])
{
	char	*filename;
	size_t	len;

	if (argc != 2)
		return (false);
	filename = ft_strrchr(argv[1], '/');
	if (filename != NULL)
		++filename;
	else
		filename = (char *)argv[1];
	len = ft_strlen(filename);
	if (len <= 3 || ft_strcmp(filename + len - 3, ".rt") != 0)
		return (false);
	return (true);
}

static bool	init_settings(void)
{
	init_color_lut();
	if (!create_mlx_connection() \
		|| !init_assets() \
		|| !init_scene_graph() \
		|| !init_viewport())
	{
		return (false);
	}
	return (true);
}

static void	cleanup(void)
{
	cleanup_object();
	cleanup_scene_graph();
	cleanup_lights();
	cleanup_image();
	cleanup_viewport();
	cleanup_mlx();
}
