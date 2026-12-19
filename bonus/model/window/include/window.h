/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 00:05:40 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 15:42:09 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WINDOW_H
# define WINDOW_H

# include <stdbool.h>

enum e_window
{
	MAIN_WINDOW,
	WINDOW_COUNT
};

bool	create_mlx_connection(void);
bool	setup_mlx_window(void);
bool	create_window(enum e_window type, int width, int height, char *title);
void	destroy_window(enum e_window type);
void	cleanup_mlx(void);
void	*get_mlx_ptr(void);
void	*get_win_ptr(enum e_window type);

typedef struct s_window_ctx	t_window_ctx;
void	setup_mlx_main_hooks(t_window_ctx *ctx);

#endif
