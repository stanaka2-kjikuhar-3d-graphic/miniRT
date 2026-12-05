/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loader_object_private.h                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 22:40:48 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/05 18:12:44 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LOADER_OBJECT_PRIVATE_H
# define LOADER_OBJECT_PRIVATE_H

# include "object.h"
# include "loader_object.h"
# include "vector.h"
# include "material.h"
# include "range.h"

t_material			expand_to_material(t_material_input const *input);
t_material_input	calc_cap_disc_material(t_material const *material);

#endif
