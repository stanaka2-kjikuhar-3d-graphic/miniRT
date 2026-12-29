/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cleanup_object_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 23:38:18 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object_bonus.h"

#include "./object_private_bonus.h"

void	cleanup_object(void)
{
	cleanup_objects();
	cleanup_object_ids();
	cleanup_materials();
	cleanup_material_ids();
	cleanup_bvh_nodes();
	cleanup_bvh_leaves();
	cleanup_flat_list();
	cleanup_object_build_task();
}
