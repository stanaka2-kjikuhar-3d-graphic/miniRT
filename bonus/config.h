/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   config.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 00:57:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 16:22:22 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONFIG_H
# define CONFIG_H

# define WINDOW_TITLE "miniRT"

# ifdef __APPLE__
#  define WINDOW_WIDTH 1280
#  define WINDOW_HEIGHT 780
# else
#  define WINDOW_WIDTH 1920
#  define WINDOW_HEIGHT 1080
# endif

# define SUB_WINDOW_TITLE "Edit"

# define SUB_WINDOW_WIDTH 1220
# define SUB_WINDOW_HEIGHT 780

# define THREAD_COUNT 16

# define PIXEL_SAMPLE_JITTER 1
# define PIXEL_SAMPLE_SEED 1

# define EPSILON 0.000001f // 1e-6
# define NORMALIZED_EPSILON 0.001f // 1e-3

# define ENCODING_SRGB 0
# define ENCODING_GAMMA 1
# define COLOR_ENCODING_MODE ENCODING_SRGB
# define GAMMA 2.2

# define FRAME_RATE 24
# define SEC_TO_USEC 1000000

# define PIXEL_PER_ROTATE 16

# define SPOT_LIGHT_FALLOFF 1.0
# define LIGHT_RANGE 3250.0f
# define LIGHT_COLOR_CUTOFF 0.000001f // 1e-6

# define DEFAULT_SHININESS 32.0f

# define DEFAULT_PATTERN_SIZE 10.0f
# define DEFAULT_BUMP_STRENGTH 1.0f
# define DEFAULT_CHECKER_COUNT 4
# define DEFAULT_REFLECTIVITY 0.0f
# define DEFAULT_IOR 0.0f

# define MAX_RECURSION_DEPTH 10
# define MAX_SAMPLE_COUNT 4096

# define BVH_BIN 16
# define BVH_LEAF_MAX 4
# define BVH_MAX_DEPTH 64

#endif
