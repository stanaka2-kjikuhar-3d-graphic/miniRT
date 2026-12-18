/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   asset.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:30:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 20:30:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ASSET_H
# define ASSET_H

# include <stdbool.h>

enum e_asset
{
	ASSET_CLOSE_ICON,
	ASSET_COUNT,
};

bool	init_assets(void);
void	*get_asset_ptr(enum e_asset type);

#endif
