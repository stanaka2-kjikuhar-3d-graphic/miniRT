/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hook.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/04 16:48:49 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 15:37:15 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HOOK_H
# define HOOK_H

# include <stdbool.h>

# include "controller.h"

int		loop_hook(void *param);

int		main_expose_hook(void *param);
int		main_key_press_hook(int keycode, void *param);
int		main_key_release_hook(int keycode, void *param);
int		main_button_press_hook(int button, int x, int y, void *param);
int		main_button1_motion_hook(int x, int y, void *param);

#endif
