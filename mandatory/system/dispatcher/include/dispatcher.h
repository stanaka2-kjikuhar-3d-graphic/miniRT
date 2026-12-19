/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatcher.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 07:54:37 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/17 22:34:08 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DISPATCHER_H
# define DISPATCHER_H

# include "event.h"
# include "scene_graph.h"
# include "light.h"
# include "object.h"

void	dispatch_event(t_event const *event);
void	dispatch_camera_event(t_event const *event);
void	dispatch_light_event(t_light_id light_id, t_event const *event);
void	dispatch_object_event(t_object_id object_id, t_event const *event);

#endif
