/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 00:05:40 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 16:27:15 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WINDOW_H
# define WINDOW_H

# include <stdbool.h>

enum e_window
{
	MAIN_WINDOW,
	SUB_WINDOW,
	WINDOW_COUNT
};

bool	create_mlx_connection(void);
bool	setup_mlx_window(void);
bool	create_window(enum e_window type, int width, int height, char *title);
void	cleanup_mlx(void);
void	*get_mlx_ptr(void);
void	*get_win_ptr(enum e_window type);

typedef struct s_window_ctx	t_window_ctx;
void	setup_mlx_hooks(t_window_ctx *ctx);

#endif
