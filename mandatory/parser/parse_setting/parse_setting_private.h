/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_setting_private.h                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 06:27:29 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/05 18:01:03 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSE_SETTING_PRIVATE_H
# define PARSE_SETTING_PRIVATE_H

# include <stddef.h>
# include <stdbool.h>

# include "vector.h"
# include "material.h"
# include "color.h"
# include "loader_object.h"

enum e_required_field
{
	REQUIRED_COORDINATE,
	REQUIRED_DIR,
	REQUIRED_NORMAL,
	REQUIRED_COLOR,
	REQUIRED_BRIGHTNESS,
	REQUIRED_FOV,
	REQUIRED_DIAMETER,
	REQUIRED_HALF_HEIGHT,
	REQUIRED_HEIGHT,
	REQUIRED_FIELD_COUNT
};

enum e_field_type
{
	FIELD_VEC3,
	FIELD_COLOR,
	FIELD_FLOAT,
	FIELD_INT,
	FIELD_LONG,
	FIELD_TEXTURE_ID
};

typedef union u_field_parser
{
	bool	(*vector)(char const *, t_vec3 *);
	bool	(*color)(char const *, t_color *);
	bool	(*floating_point)(char const *, float *);
	bool	(*integer)(char const *, int *);
	bool	(*long_integer)(char const *, long *);
}	t_field_parser;

union u_field_value
{
	t_vec3			*vector;
	t_color			*color;
	float			*floating_point;
	int				*integer;
	long			*long_integer;
};

typedef struct s_required_field
{
	char const				*field;
	enum e_field_type		field_type;
	union u_field_parser	parser;
	union u_field_value		value;
	bool					is_set;
}	t_required_field;

size_t				count_split(char const **split);
t_required_field	bind_required_field(\
						enum e_required_field field, void *value);
void				bind_field_value(enum e_field_type type, bool *is_set, \
						union u_field_value *value, void *ptr);
bool				is_option_id(char const *id, char const *optional_element);
bool				parse_required_fields(char const **elements, \
						t_required_field const *fields, size_t count);
bool				parse_field(enum e_field_type type, \
						union u_field_parser parser, char const *element, \
						union u_field_value value);

#endif
