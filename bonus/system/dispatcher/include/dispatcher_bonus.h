/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatcher_bonus.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 07:54:37 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/17 22:34:08 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DISPATCHER_BONUS_H
# define DISPATCHER_BONUS_H

# include "event_bonus.h"
# include "scene_graph_bonus.h"
# include "light_bonus.h"
# include "object_bonus.h"

void	dispatch_event(t_event const *event);
void	dispatch_camera_event(t_event const *event);
void	dispatch_light_event(t_light_id light_id, t_event const *event);
void	dispatch_object_event(t_object_id object_id, t_event const *event);

#endif
