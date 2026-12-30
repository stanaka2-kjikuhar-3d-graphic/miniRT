/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_file_private_bonus.h                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 16:40:07 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef READ_FILE_PRIVATE_BONUS_H
# define READ_FILE_PRIVATE_BONUS_H

# include <stdbool.h>
# include <unistd.h>

# define BUFFER_SIZE 1024

typedef struct s_buf
{
	char	data[BUFFER_SIZE];
	char	*head;
	ssize_t	read_bytes;
	char	*newline;
}	t_buf;

typedef struct s_line
{
	char	*data;
	size_t	len;
}	t_line;

bool	read_next_line(int fd, char **next_line);

#endif
