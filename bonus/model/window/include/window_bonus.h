/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window_bonus.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 00:05:40 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 16:04:06 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WINDOW_BONUS_H
# define WINDOW_BONUS_H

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

#endif
