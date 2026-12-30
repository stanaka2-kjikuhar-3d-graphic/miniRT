/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   id_bonus.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 06:39:25 by stanaka2          #+#    #+#             */
/*   Updated: 2026/10/17 15:43:25 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ID_BONUS_H
# define ID_BONUS_H

# include <stddef.h>
# include <stdbool.h>

typedef struct s_id
{
	bool	is_valid;
	size_t	id;
}	t_id;

#endif
