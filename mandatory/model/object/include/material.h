/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   material.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 20:45:48 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/05 17:52:16 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATERIAL_H
# define MATERIAL_H

# include <stdbool.h>

# include "color.h"
# include "id.h"

typedef t_id	t_material_id;

typedef struct s_material
{
	t_material_id		id;
	t_color				albedo;
	float				shininess;
}	t_material;

t_material const	*get_material(t_material_id id);

#endif
