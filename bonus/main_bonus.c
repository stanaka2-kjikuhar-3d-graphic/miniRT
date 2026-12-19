/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 21:08:44 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 16:08:48 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdbool.h>

#include "mlx.h"
#include "ft_string.h"
#include "ft_lst.h"

#include "color_bonus.h"
#include "parser_bonus.h"
#include "light_bonus.h"
#include "object_bonus.h"
#include "scene_graph_bonus.h"
#include "window_bonus.h"
#include "logger_bonus.h"
#include "builder_bonus.h"
#include "loader_bonus.h"
#include "viewport_bonus.h"
#include "camera_bonus.h"
#include "image_bonus.h"
#include "controller_bonus.h"

static bool	is_valid_argument(int argc, char const *argv[]);
static bool	initialize_program(char const *filename);
static bool	run_window(void);
static void	cleanup(void);

int	main(int argc, char const *argv[])
{
	if (!is_valid_argument(argc, argv))
	{
		print_log_program(LOG_ERROR, argv[0]);
		return (EXIT_FAILURE);
	}
	if (!initialize_program(argv[1]) \
		|| !run_window())
	{
		cleanup();
		return (EXIT_FAILURE);
	}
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

static bool	initialize_program(char const *filename)
{
	t_list	*scene_input;

	init_color_lut();
	if (!create_mlx_connection() \
		|| !init_scene_graph() \
		|| !init_viewport())
	{
		return (false);
	}
	scene_input = NULL;
	if (!parse_scene(filename, &scene_input) \
		|| !load_scene(&scene_input, get_root_scene_node()) \
		|| !build_scene())
	{
		ft_lstclear(&scene_input, free);
		return (false);
	}
	ft_lstclear(&scene_input, free);
	return (true);
}

static bool	run_window(void)
{
	t_window_ctx	ctx;

	if (!setup_mlx_window())
		return (false);
	ctx = (t_window_ctx){.focus = WINDOW_COUNT};
	setup_mlx_hooks(&ctx);
	mlx_loop(get_mlx_ptr());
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
