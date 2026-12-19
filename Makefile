# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/14 13:25:37 by kjikuhar          #+#    #+#              #
#    Updated: 2026/12/19 14:49:08 by stanaka2         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# -------------------------- #
#         Build Mode         #
# -------------------------- #

BUILD_MODE	?= develop
# BUILD_MODE	?= review
# BUILD_MODE	?= default

BUILD_TARGET	:= bonus
ifeq ($(BUILD_MODE),review)
ifneq ($(filter bonus,$(MAKECMDGOALS)),bonus)
BUILD_TARGET	:= mandatory
endif
endif

# -------------------------- #
#       Phony Targets        #
# -------------------------- #

.PHONY: all bonus clean fclean re install uninstall norm san debug test unit help

# -------------------------- #
#         Extra Flags        #
# -------------------------- #

ifeq ($(filter san,$(MAKECMDGOALS)),san)
override CFLAGS	+= -g -fsanitize=address,undefined
endif

ifeq ($(filter debug,$(MAKECMDGOALS)),debug)
override CFLAGS	+= -g
endif

ifneq ($(BUILD_MODE), develop)
override CFLAGS	+= -O3
endif

EXTRA_FLAGS		:=	MAKEFLAGS='$(MAKEFLAGS)' \
					CFLAGS='$(CFLAGS)' \
					CPPFLAGS='$(CPPFLAGS)'

# -------------------------- #
#      Makefile Setting      #
# -------------------------- #

OS						:= $(shell uname -s)

override MAKEFLAGS		+= -j --no-print-directory

override .DEFAULT_GOAL	:= all

.DEFAULT:
	@printf "$(RED)make: *** No rule to make target '$@'.  Stop.$(DEF_COLOR)\n"
	@$(MAKE) help;
	@exit 2

.DELETE_ON_ERROR:

help:
	@printf "$(CYAN)Usage:$(DEF_COLOR)\n"
	@printf "$(GREEN)all$(DEF_COLOR)        Build $(NAME)[mandatory part]\n"
	@printf "$(GREEN)bonus$(DEF_COLOR)      Build $(NAME)[bonus part]\n"
	@printf "$(GREEN)clean$(DEF_COLOR)      Remove object files, dependency files\n"
	@printf "$(GREEN)fclean$(DEF_COLOR)     Remove all generated files and directories\n"
	@printf "$(GREEN)re$(DEF_COLOR)         Rebuild with fclean and all\n"
	@printf "$(BLUE)install$(DEF_COLOR)    Install minilibx\n"
	@printf "$(BLUE)uninstall$(DEF_COLOR)  Remove minilibx\n"
	@printf "$(YELLOW)san$(DEF_COLOR)        Build with -g -fsanitize=address,undefined\n"
	@printf "$(YELLOW)debug$(DEF_COLOR)      Build with -g debug symbols\n"
	@printf "$(YELLOW)norm$(DEF_COLOR)       Run norminette\n"
	@printf "$(YELLOW)unit$(DEF_COLOR)       Run matrix unit tests\n"
	@printf "$(GRAY)help$(DEF_COLOR)       Show make rules\n"

# -------------------------- #
#           Target           #
# -------------------------- #

NAME	:= miniRT

# -------------------------- #
#       Compiler Flags       #
# -------------------------- #

CC				:= cc

override CFLAGS	+= -Wall -Wextra -Werror
override CFLAGS	+= -Wconversion -Wno-sign-conversion -Wshadow

# -------------------------- #
#          Include           #
# -------------------------- #

ifeq ($(BUILD_TARGET), mandatory)

INCLUDE_DIRS	:=	mandatory \
					$(addsuffix /include, \
						$(addprefix mandatory/, \
							logger \
							controller/hook \
							parser \
							$(addprefix model/, \
								camera \
								image \
								light \
								object \
								viewport \
								window \
							) \
							$(addprefix system/, \
								builder \
								loader \
								renderer \
							) \
							$(addprefix types/, \
								aabb \
								color \
								dynamic_array \
								id \
								matrix \
								primitive \
								range \
								ray \
								vector \
							) \
						) \
					)

else

INCLUDE_DIRS	:=	bonus \
					$(addsuffix /include, \
						$(addprefix bonus/, \
							logger \
							controller $(addprefix controller/, \
								hook \
							) \
							view \
							parser \
							$(addprefix model/, \
								camera \
								image \
								light \
								object \
								viewport \
								window \
								render_mode \
								scene_graph \
								event \
							) \
							system \
							$(addprefix system/, \
								builder \
								loader \
								renderer \
								dispatcher \
							) \
							$(addprefix types/, \
								aabb \
								color \
								dynamic_array \
								id \
								matrix \
								primitive \
								range \
								ray \
								vector \
							) \
						) \
					)

endif

override CPPFLAGS	+= $(foreach dir, $(INCLUDE_DIRS), -I$(dir))

# -------------------------- #
#     Source Directories     #
# -------------------------- #

ifeq ($(BUILD_TARGET), mandatory)

SRC_DIRS	:= mandatory
SRC_DIRS	+= $(addprefix mandatory/, \
					$(addprefix controller/, \
						hook \
					) \
					logger $(addprefix logger/, \
						internal \
					) \
					view \
					$(addprefix model/, \
						camera $(addprefix camera/, \
							model \
							property \
							internal \
						) \
						image $(addprefix image/, \
							internal \
							window_buffer \
						) \
						light $(addprefix light/, \
							type \
							radiance $(addprefix radiance/, \
								internal \
							) \
						) \
						object $(addprefix object/, \
							accelerator \
							aabb_info $(addprefix aabb_info/, \
								internal \
							) \
							material \
							primitive $(addprefix primitive/, \
								internal \
							) \
						) \
						viewport \
						window \
					) \
					parser $(addprefix parser/, \
						read_file \
						parse_setting $(addprefix parse_setting/, \
							internal \
						) \
						parse_settings $(addprefix parse_settings/, \
							internal \
						) \
						parse_field \
					) \
					$(addprefix system/, \
						builder $(addprefix builder/, \
							accelerator $(addprefix accelerator/, \
								bvh \
							) \
						) \
						renderer $(addprefix renderer/, \
							raytracer \
							intersection $(addprefix intersection/, \
								bvh \
								flat_list \
								internal \
							) \
							lighting $(addprefix lighting/, \
								internal \
							) \
							surface $(addprefix surface/, \
								internal \
							) \
						) \
						loader $(addprefix loader/, \
							camera \
							light \
							object $(addprefix object/, \
								internal \
							) \
						) \
					) \
					$(addprefix types/, \
						aabb \
						color \
						dynamic_array \
						matrix $(addprefix matrix/, \
							internal \
						) \
						primitive \
						ray \
						$(addprefix vector/, \
							vec3 \
							vec4 \
							vec2 \
							ivec2 \
						) \
					) \
				)

else

SRC_DIRS	:= bonus
SRC_DIRS	+= $(addprefix bonus/, \
					view \
					$(addprefix controller/, \
						hook $(addprefix hook/, \
							main \
							sub \
						) \
						$(addprefix action/, \
							camera \
							window \
							debug \
						) \
						$(addprefix event/, \
							camera \
							object \
							light \
						) \
					) \
					logger $(addprefix logger/, \
						internal \
					) \
					$(addprefix model/, \
						camera $(addprefix camera/, \
							model \
							property \
							internal \
						) \
						image $(addprefix image/, \
							internal \
							asset \
							window_buffer \
							texture \
						) \
						light $(addprefix light/, \
							model $(addprefix model/, \
								internal \
							) \
							property \
						) \
						object $(addprefix object/, \
							accelerator \
							aabb_info $(addprefix aabb_info/, \
								internal \
							) \
							material \
							primitive $(addprefix primitive/, \
								internal \
							) \
							property $(addprefix property/, \
								sphere \
								plane \
								cylinder \
								cone \
								hyperboloid \
								paraboloid \
							) \
							$(addprefix uv_info/, \
								uv_checker \
								uv_layout \
								uv_pattern \
							) \
						) \
						viewport \
						window \
						render_mode \
						scene_graph \
					) \
					parser $(addprefix parser/, \
						read_file \
						parse_setting $(addprefix parse_setting/, \
							internal \
						) \
						parse_settings $(addprefix parse_settings/, \
							internal \
						) \
						parse_field \
					) \
					system \
					$(addprefix system/, \
						builder $(addprefix builder/, \
							accelerator $(addprefix accelerator/, \
								bvh \
							) \
							camera_space \
							object \
							light \
						) \
						renderer $(addprefix renderer/, \
							raytracer \
							intersection $(addprefix intersection/, \
								bvh \
								flat_list \
								internal \
							) \
							lighting $(addprefix lighting/, \
								internal \
							) \
							surface $(addprefix surface/, \
								internal \
							) \
						) \
						loader $(addprefix loader/, \
							camera \
							light \
							object $(addprefix object/, \
								internal \
							) \
						) \
						dispatcher $(addprefix dispatcher/, \
							camera \
							light \
							object \
						) \
					) \
					$(addprefix types/, \
						aabb \
						color \
						dynamic_array \
						matrix $(addprefix matrix/, \
							internal \
						) \
						primitive \
						ray \
						$(addprefix vector/, \
							vec3 \
							vec4 \
							vec2 \
							ivec2 \
						) \
					) \
				)
endif

$(foreach dir, $(SRC_DIRS), $(eval vpath %.c $(dir)))

# -------------------------- #
#        Source Files        #
# -------------------------- #

ifeq ($(BUILD_TARGET), mandatory)

SRCS	:=	main.c

# model/window
SRCS	+=	mlx_ptr.c \
			window.c \
			cleanup_mlx.c \
			setup_mlx_window.c \
			setup_mlx_hooks.c

# model/image
SRCS	+=	cleanup_image.c
# model/image/internal
SRCS	+=	calc_image_uv_pixel.c \
			create_image_from_xpm.c \
			get_image_pixel_addr.c \
			get_image_pixel.c \
			get_image_uv_pixel.c
# model/image/window_buffer
SRCS	+=	get_window_buffer_pixel.c \
			put_color_window_buffer.c \
			window_buffer.c \
			create_image.c \
			resolve_viewport_to_window_buffer.c

# controller/hook
SRCS	+=	expose_hook.c \
			loop_hook.c \
			key_press_hook.c \
			key_release_hook.c \
			button_hooks.c

# parser
SRCS	+=	parse_scene.c
# parser/read_file
SRCS	+=	read_next_line.c \
			read_file_as_line_list.c
# parser/parse_setting
SRCS	+=	parse_ambient_light.c \
			parse_point_light.c \
			parse_camera.c \
			parse_plane.c \
			parse_sphere.c \
			parse_cylinder.c
# parser/parse_setting/internal
SRCS	+=	bind_field_value.c \
			count_split.c \
			is_option_id.c \
			parse_field.c \
			parse_required_fields.c \
			required_fields.c
# parser/parse_settings
SRCS	+=	parse_settings.c
# parser/parse_settings/internal
SRCS	+=	free_split.c \
			is_blank_line.c \
			is_comment_line.c \
			is_setting_id.c
# parser/parse_field
SRCS	+=	parse_vec3.c \
			parse_float.c \
			parse_color.c \
			parse_dir.c \
			parse_coordinate.c \
			parse_ratio.c \
			parse_fov.c \
			parse_half_size.c \
			parse_size.c
# system/builder
SRCS	+=	build_scene.c
# system/builder/accelerator
SRCS	+=	build_accelerator.c
# system/builder/accelerator/bvh
SRCS	+=	build_binned_bvh.c \
			calc_best_bin_partition.c \
			calc_bin_index.c \
			calc_sah_cost.c \
			add_leaf_node.c

# system/loader
SRCS	+=	load_scene.c
# system/loader/camera
SRCS	+=	load_camera.c
# system/loader/light
SRCS	+=	load_light.c
# system/loader/object
SRCS	+=	load_sphere.c \
			load_plane.c \
			load_cylinder.c \
			load_disc.c
# system/loader/object/internal
SRCS	+=	expand_to_material.c \
			calc_cap_disc.c

# system/renderer
SRCS	+=	render_scene.c \
			render_pixel.c
# system/renderer/raytracer
SRCS	+=	phong_pixel.c \
			calc_ray.c
# system/renderer/intersection
SRCS	+=	find_closest_hit.c \
			is_in_shadow.c
# system/renderer/intersection/bvh
SRCS	+=	bvh_intersection.c \
			bvh_shading.c
# system/renderer/intersection/flat_list
SRCS	+=	flat_list_intersection.c \
			flat_list_shading.c
# system/renderer/intersection/internal
SRCS	+=	calc_aabb_intersection.c \
			calc_object_intersection.c \
			calc_planar_intersection.c \
			calc_primitive_intersection.c \
			calc_quadric_intersection.c
# system/renderer/lighting
SRCS	+=	phong_lighting.c
# system/renderer/lighting/internal
SRCS	+=	calc_ambient_color.c \
			calc_diffuse_color.c \
			calc_specular_color.c \
			calc_dist_attenuation.c \
			calc_angle_falloff.c \
			check_cutoff.c
# system/renderer/surface
SRCS	+=	calc_object_normal.c \
			set_hit_record.c
# system/renderer/surface/internal
SRCS	+=	calc_primitive_normal.c

# model/camera
SRCS	+=	camera.c \
			set_camera_pos.c \
			set_camera_dir.c \
			set_camera_fov.c \
			set_camera_pitch.c \
			set_camera_yaw.c \
			shift_camera_fov.c \
			shift_camera_pitch.c \
			shift_camera_yaw.c
# model/camera/internal
SRCS	+=	calc_camera_dir.c \
			calc_camera_right.c \
			calc_camera_up.c

# model/light
SRCS	+=	light.c \
			light2.c \
			light_id.c
# model/light/type
SRCS	+=	set_ambient_light.c \
			set_point_light.c
# model/light/radiance
SRCS	+=	set_light_radiance.c
# model/light/radiance/internal
SRCS	+=	set_dist_attenuation.c

# model/object
SRCS	+=	object.c \
			object2.c \
			object_id.c \
			cleanup_object.c
# model/object/accelerator
SRCS	+=	bvh_count.c \
			bvh_leaves.c \
			bvh_nodes.c \
			flat_list_count.c \
			flat_list.c
# model/object/aabb_info
SRCS	+=	get_aabb_info.c \
			set_sphere_aabb_info.c \
			set_plane_aabb_info.c \
			set_cylinder_aabb_info.c \
			set_disc_aabb_info.c
# model/object/aabb_info/internal
SRCS	+=	mul_extent.c
# model/object/material
SRCS	+=	material.c \
			material_id.c \
			get_object_material.c \
			set_object_material.c
# model/object/primitive
SRCS	+=	get_primitive.c \
			set_sphere_primitive.c \
			set_plane_primitive.c \
			set_cylinder_primitive.c \
			set_disc_primitive.c
# model/object/primitive/internal
SRCS	+=	build_primitive.c

# model/viewport
SRCS	+=	viewport.c \
			init_resolution.c \
			resolve_viewport_color.c \
			put_color_viewport.c \
			refresh_viewport.c \
			viewport_fov.c \
			viewport_resolution.c \
			switch_viewport_interpolation.c

# logger
SRCS	+=	log_line.c \
			log_field.c \
			print_log_msg.c \
			print_log_program.c \
			print_log_file.c \
			print_log_errno.c \
			print_log_line.c \
			print_log_field.c \
			print_log_hint.c \
			print_log_hints.c
# logger/internal
SRCS	+=	get_logging_fd.c \
			print_log_level.c \
			print_log_str.c \
			print_log_nbr.c

# types/aabb
SRCS	+=	initial_aabb.c \
			calc_aabb_from_extent.c \
			union_aabb.c \
			transform_aabb.c \
			calc_aabb_centroid.c \
			has_bounded_aabb.c

# types/color
SRCS	+=	add_color.c \
			mul_color.c \
			scale_color.c \
			init_color_lut.c \
			decode_color.c \
			encode_color.c \
			srgb.c \
			gamma.c \
			average_rgb.c \
			convert_uint_to_color.c

# types/vector/vec3
SRCS	+=	vec3.c \
			vec3_add.c \
			vec3_sub.c \
			vec3_scale.c \
			vec3_div.c \
			vec3_dot.c \
			vec3_cross.c \
			vec3_length.c \
			vec3_normalize.c \
			vec3_rotate.c

# types/vector/vec4
SRCS	+=	vec4.c \
			vec4_from_point.c \
			vec4_from_dir.c \
			vec4_to_vec3.c \
			vec4_dot.c

# types/vector/vec2
SRCS	+=	vec2.c

# types/vector/ivec2
SRCS	+=	ivec2.c

# types/dynamic_array
SRCS	+=	access_dynamic_array.c \
			add_dynamic_array.c \
			allocate_dynamic_array.c \
			cleanup_dynamic_array.c \
			grow_dynamic_array.c

# types/matrix
SRCS	+=	mat4_identity.c \
			mat4_diagonal.c \
			mat4_mul.c \
			mat4_transpose.c \
			mat4_mul_vec4.c \
			mat4_transform_point.c \
			mat4_transform_dir.c \
			mat3_from_mat4.c \
			mat3_mul_transposed.c \
			mat3_mul_vec3.c \
			mat3_from_columns.c \
			mat4_translate.c \
			mat4_scale.c \
			mat4_rotate.c \
			mat4_build_basis.c \
			mat4_local_to_world.c \
			mat4_world_to_local.c \
			mat4_is_valid_scale.c \
			mat4_inverse.c \
			mat3_build_onb.c

# types/matrix/internal
SRCS	+=	mat4_minor.c \
			mat4_cofactor.c \
			mat4_det.c

# types/primitive
SRCS	+=	is_planar_primitive.c \
			is_quadric_primitive.c \
			unit_quadric.c

# types/ray
SRCS	+=	transform_ray.c

else

SRCS	:=	main.c

# model/window
SRCS	+=	mlx_ptr.c \
			window.c \
			cleanup_mlx.c \
			setup_mlx_window.c

# model/image
SRCS	+=	cleanup_image.c
# model/image/internal
SRCS	+=	calc_image_uv_pixel.c \
			create_image_from_xpm.c \
			get_image_pixel_addr.c \
			get_image_pixel.c \
			get_image_uv_pixel.c \
			put_image_to_image.c
# model/image/window_buffer
SRCS	+=	get_window_buffer_pixel.c \
			put_color_window_buffer.c \
			window_buffer.c \
			create_image.c \
			resolve_viewport_to_window_buffer.c \
			put_asset_to_window_buffer.c
# model/image/texture
SRCS	+=	create_texture_image.c \
			get_texture_pixel.c \
			get_texture_size.c \
			get_texture_uv_pixel.c \
			texture_id.c \
			texture.c
# model/image/asset
SRCS	+=	asset.c

# controller/hook
SRCS	+=	loop_hook.c \
			setup_mlx_hooks.c
# controller/hook/main
SRCS	+=	main_expose_hook.c \
			main_key_press_hook.c \
			main_key_release_hook.c \
			main_button_hooks.c
# controller/hook/sub
SRCS	+=	sub_expose_hook.c \
			sub_key_press_hook.c \
			sub_key_release_hook.c \
			sub_button_hooks.c \
			sub_client_message_hook.c
# controller/action/camera
SRCS	+=	camera_move_action.c \
			camera_zoom_action.c \
			camera_ratate_action.c
# controller/action/window
SRCS	+=	sub_window_action.c \
			sub_window_create_action.c \
			sub_window_destroy_action.c
# controller/action/debug
SRCS	+=	debug_move_action.c
# controller/event/camera
SRCS	+=	camera_fov_event.c \
			camera_pitch_event.c \
			camera_yaw_event.c \
			camera_cooordinate_event.c \
			camera_dir_event.c
# controller/event/object
SRCS	+=	object_coordinate_event.c \
			object_dir_event.c \
			object_yaw_event.c
# controller/event/light
SRCS	+=	light_coordinate_event.c \
			light_dir_event.c \
			light_property_event.c

# parser
SRCS	+=	parse_scene.c
# parser/read_file
SRCS	+=	read_next_line.c \
			read_file_as_line_list.c
# parser/parse_setting
SRCS	+=	parse_ambient_light.c \
			parse_point_light.c \
			parse_camera.c \
			parse_plane.c \
			parse_sphere.c \
			parse_cylinder.c \
			parse_cone.c \
			parse_directional_light.c \
			parse_hyperboloid.c \
			parse_paraboloid.c \
			parse_spot_light.c
# parser/parse_setting/internal
SRCS	+=	bind_field_value.c \
			count_split.c \
			is_option_id.c \
			parse_field.c \
			parse_required_fields.c \
			required_fields.c \
			bind_material_fields.c \
			get_normal_type.c \
			get_pattern_type.c \
			optional_fields.c \
			parse_optional_fields.c \
			set_default_field_value.c
# parser/parse_settings
SRCS	+=	parse_settings.c
# parser/parse_settings/internal
SRCS	+=	free_split.c \
			is_blank_line.c \
			is_comment_line.c \
			is_setting_id.c
# parser/parse_field
SRCS	+=	parse_vec3.c \
			parse_float.c \
			parse_color.c \
			parse_dir.c \
			parse_coordinate.c \
			parse_fov.c \
			parse_half_size.c \
			parse_size.c \
			parse_angle.c \
			parse_bool.c \
			parse_checker_count_even.c \
			parse_checker_count.c \
			parse_ior.c \
			parse_long.c \
			parse_ratio.c \
			parse_shininess.c \
			parse_texture.c
# system/builder
SRCS	+=	build_scene.c \
			rebuild_scene.c
# system/builder/accelerator
SRCS	+=	build_accelerator.c
# system/builder/accelerator/bvh
SRCS	+=	build_binned_bvh.c \
			calc_best_bin_partition.c \
			calc_bin_index.c \
			calc_sah_cost.c \
			add_leaf_node.c
# system/builder/camera_space
SRCS	+=	build_camera_space.c
# system/builder/object
SRCS	+=	build_objects.c \
			build_object.c
# system/builder/light
SRCS	+=	build_lights.c \
			build_light.c

# system/loader
SRCS	+=	load_scene.c
# system/loader/camera
SRCS	+=	load_camera.c
# system/loader/light
SRCS	+=	load_light.c
# system/loader/object
SRCS	+=	load_object.c
# system/loader/object/internal
SRCS	+=	load_cap_disc.c

# system/dispatcher
SRCS	+=	dispatch_event.c
# system/dispatcher/camera
SRCS	+=	dispatch_camera_event.c
# system/dispatcher/light
SRCS	+=	dispatch_light_event.c
# system/dispatcher/object
SRCS	+=	dispatch_object_event.c

# system/renderer
SRCS	+=	render_scene.c \
			render_pixel.c \
			get_buffering_mode.c
# system/renderer/raytracer
SRCS	+=	phong_pixel.c \
			calc_ray.c \
			calc_weights.c \
			raytrace.c \
			spawn_ray.c \
			trace_ray.c
# system/renderer/intersection
SRCS	+=	find_closest_hit.c \
			is_in_shadow.c
# system/renderer/intersection/bvh
SRCS	+=	bvh_intersection.c \
			bvh_shading.c
# system/renderer/intersection/flat_list
SRCS	+=	flat_list_intersection.c \
			flat_list_shading.c
# system/renderer/intersection/internal
SRCS	+=	calc_aabb_intersection.c \
			calc_object_intersection.c \
			calc_planar_intersection.c \
			calc_primitive_intersection.c \
			calc_quadric_intersection.c
# system/renderer/lighting
SRCS	+=	phong_lighting.c
# system/renderer/lighting/internal
SRCS	+=	calc_ambient_color.c \
			calc_diffuse_color.c \
			calc_specular_color.c \
			calc_dist_attenuation.c \
			calc_angle_falloff.c \
			check_cutoff.c
# system/renderer/surface
SRCS	+=	calc_object_normal.c \
			set_hit_record.c \
			calc_bump_mapping.c \
			calc_normal_mapping.c \
			calc_object_color.c \
			calc_object_tbn.c \
			calc_object_uv.c
# system/renderer/surface/internal
SRCS	+=	calc_primitive_normal.c \
			adjust_uv_range.c \
			calc_primitive_tbn.c \
			calc_primitive_uv.c

# model/camera
SRCS	+=	camera.c \
			camera_space.c \
			set_camera_dirty_flags.c \
			camera_build_task.c
# model/camera/model
SRCS	+=	build_camera.c
# model/camera/property
SRCS	+=	init_camera_property.c \
			set_camera_coordinate.c \
			set_camera_dir.c \
			set_camera_fov.c \
			set_camera_pitch.c \
			set_camera_yaw.c \
			shift_camera_coordinate.c \
			shift_camera_fov.c \
			shift_camera_pitch.c \
			shift_camera_yaw.c
# model/camera/internal
SRCS	+=	calc_camera_dir.c \
			calc_camera_right.c \
			calc_camera_up.c

# model/light
SRCS	+=	light.c \
			light2.c \
			light_id.c \
			light_dirty_flags.c \
			light_build_task.c
# model/light/property
SRCS	+=	init_light_property.c \
			set_light_coordinate.c \
			set_light_dir.c \
			set_light_brightness.c \
			set_light_color.c \
			set_light_spot_angle.c \
			shift_light_coordinate.c
# model/light/model
SRCS	+=	build_light_model.c \
			build_ambient_model.c \
			build_point_model.c \
			build_directional_model.c \
			build_spot_model.c
# model/light/radiance
SRCS	+=	set_light_radiance.c
# model/light/radiance/internal
SRCS	+=	set_dist_attenuation.c

# model/object
SRCS	+=	object.c \
			object2.c \
			object_id.c \
			cleanup_object.c \
			object_dirty_flags.c \
			object_build_task.c
# model/object/accelerator
SRCS	+=	bvh_count.c \
			bvh_leaves.c \
			bvh_nodes.c \
			flat_list_count.c \
			flat_list.c \
			set_in_bvh.c
# model/object/aabb_info
SRCS	+=	get_aabb_info.c \
			build_sphere_aabb_info.c \
			build_plane_aabb_info.c \
			build_cylinder_aabb_info.c \
			build_disc_aabb_info.c \
			build_cone_aabb_info.c \
			build_hyperboloid_aabb_info.c \
			build_paraboloid_aabb_info.c \
			build_aabb_info.c
# model/object/aabb_info/internal
SRCS	+=	mul_extent.c
# model/object/material
SRCS	+=	material.c \
			material_id.c \
			get_object_material.c \
			set_object_material.c \
			set_object_material_id.c
# model/object/primitive
SRCS	+=	get_primitive.c \
			build_sphere_primitive.c \
			build_plane_primitive.c \
			build_cylinder_primitive.c \
			build_cone_primitive.c \
			build_hyperboloid_primitive.c \
			build_paraboloid_primitive.c \
			build_primitive.c \
			build_cap_disc_primitive.c
# model/object/primitive/internal
SRCS	+=	build_primitive_frame.c
# model/object/property
SRCS	+=	get_object_property.c \
			init_object_property.c \
			set_object_coordinate.c \
			set_object_dir.c \
			set_object_scale.c \
			set_object_yaw.c
# model/object/property/sphere
SRCS	+=	set_sphere_radius.c
# model/object/property/plane
SRCS	+=	set_plane_half_size.c \
			set_plane_pattern_size.c
# model/object/property/cylinder
SRCS	+=	set_cylinder_radius.c \
			set_cylinder_half_height.c
# model/object/property/cone
SRCS	+=	set_cone_radius.c \
			set_cone_height.c
# model/object/property/hyperboloid
SRCS	+=	set_hyperboloid_center_radius.c \
			set_hyperboloid_cap_radius.c \
			set_hyperboloid_half_height.c
# model/object/property/paraboloid
SRCS	+=	set_paraboloid_quadratic_coefficient.c \
			set_paraboloid_height.c
# model/object/uv_info/uv_checker
SRCS	+=	get_uv_checker.c \
			build_uv_checker.c
# model/object/uv_info/uv_layout
SRCS	+=	get_uv_layout.c \
			build_cone_uv_layout.c \
			build_cylinder_uv_layout.c \
			build_hyperboloid_uv_layout.c \
			build_paraboloid_uv_layout.c \
			build_plane_uv_layout.c \
			build_sphere_uv_layout.c \
			build_uv_layout.c \
			build_cylinder_cap_uv_layout.c \
			build_cone_cap_uv_layout.c \
			build_hyperboloid_cap_uv_layout.c
# model/object/uv_info/uv_pattern
SRCS	+=	get_uv_pattern.c \
			build_uv_pattern.c \
			build_plane_uv_pattern.c

# model/render_mode
SRCS	+=	phong_mode.c \
			render_mode.c

# model/scene_graph
SRCS	+=	scene_graph.c \
			scene_graph2.c \
			scene_node_id.c \
			init_scene_graph.c \
			child_node.c \
			set_scene_node_relation.c \
			scene_node_camera.c \
			scene_node_light.c \
			scene_node_object.c \
			set_scene_node_type.c \
			cleanup_scene_graph.c

# model/viewport
SRCS	+=	viewport.c \
			init_resolution.c \
			resolve_viewport_color.c \
			put_color_viewport.c \
			refresh_viewport.c \
			set_viewport_fov.c \
			viewport_resolution.c \
			switch_viewport_interpolation.c \
			set_sample_count.c

# logger
SRCS	+=	log_line.c \
			log_field.c \
			print_log_msg.c \
			print_log_program.c \
			print_log_file.c \
			print_log_errno.c \
			print_log_line.c \
			print_log_field.c \
			print_log_hint.c \
			print_log_hints.c
# logger/internal
SRCS	+=	get_logging_fd.c \
			print_log_level.c \
			print_log_str.c \
			print_log_nbr.c

# view
SRCS	+=	render_control_panel.c \
			ui_area.c \
			ui_state.c \
			ui_property.c

# types/aabb
SRCS	+=	initial_aabb.c \
			calc_aabb_from_extent.c \
			union_aabb.c \
			transform_aabb.c \
			calc_aabb_centroid.c \
			has_bounded_aabb.c

# types/color
SRCS	+=	add_color.c \
			mul_color.c \
			scale_color.c \
			init_color_lut.c \
			decode_color.c \
			encode_color.c \
			srgb.c \
			gamma.c \
			average_rgb.c \
			convert_uint_to_color.c

# types/vector/vec3
SRCS	+=	vec3.c \
			vec3_add.c \
			vec3_sub.c \
			vec3_scale.c \
			vec3_div.c \
			vec3_dot.c \
			vec3_cross.c \
			vec3_length.c \
			vec3_normalize.c \
			vec3_rotate.c

# types/vector/vec4
SRCS	+=	vec4.c \
			vec4_from_point.c \
			vec4_from_dir.c \
			vec4_to_vec3.c \
			vec4_dot.c

# types/vector/vec2
SRCS	+=	vec2.c

# types/vector/ivec2
SRCS	+=	ivec2.c

# types/dynamic_array
SRCS	+=	access_dynamic_array.c \
			add_dynamic_array.c \
			allocate_dynamic_array.c \
			cleanup_dynamic_array.c \
			grow_dynamic_array.c

# types/matrix
SRCS	+=	mat4_identity.c \
			mat4_diagonal.c \
			mat4_mul.c \
			mat4_transpose.c \
			mat4_mul_vec4.c \
			mat4_transform_point.c \
			mat4_transform_dir.c \
			mat3_from_mat4.c \
			mat3_mul_transposed.c \
			mat3_mul_vec3.c \
			mat3_from_columns.c \
			mat4_translate.c \
			mat4_scale.c \
			mat4_rotate.c \
			mat4_build_basis.c \
			mat4_local_to_world.c \
			mat4_world_to_local.c \
			mat4_is_valid_scale.c \
			mat4_inverse.c \
			mat3_build_onb.c

# types/matrix/internal
SRCS	+=	mat4_minor.c \
			mat4_cofactor.c \
			mat4_det.c

# types/primitive
SRCS	+=	is_planar_primitive.c \
			is_quadric_primitive.c \
			unit_quadric.c

# types/ray
SRCS	+=	transform_ray.c

endif

# -------------------------- #
#        Object Files        #
# -------------------------- #

OBJ_DIR	:= .obj

$(OBJ_DIR):
	@-mkdir -p $@

OBJS	:= $(patsubst %.c, $(OBJ_DIR)/%.o, $(SRCS))

# -------------------------- #
#      Dependency Files      #
# -------------------------- #

DEP_DIR	:= .dep

$(DEP_DIR):
	@-mkdir -p $@

DEPS		:= $(patsubst %.c, $(DEP_DIR)/%.d, $(SRCS))
DEPFLAGS	= -MT $@ -MMD -MP -MF $(DEP_DIR)/$*.d

-include $(DEPS)
$(DEP_DIR)/%.d: ;

# -------------------------- #
#           LIBFT            #
# -------------------------- #

LIBFT_DIR	:= libft

LIBFT		:= $(LIBFT_DIR)/libft.a

$(LIBFT):
	@printf "[miniRT] $(YELLOW)Build:$(DEF_COLOR) $@\n"
	@$(MAKE) -C $(LIBFT_DIR) $(EXTRA_FLAGS)

override CPPFLAGS	+= -I$(LIBFT_DIR)/include
override LDFLAGS	+= -L$(LIBFT_DIR)
override LDLIBS		+= -lft

# -------------------------- #
#           LIBMLX           #
# -------------------------- #

LIBMLX_DIR	:= minilibx

install:
	@$(MAKE) uninstall
	@git clone https://github.com/42Paris/minilibx-linux.git $(LIBMLX_DIR)
	@printf "[miniRT] $(GREEN)Install Complete:$(DEF_COLOR) $(LIBMLX_DIR)\n"

uninstall:
	@$(RM) -r $(LIBMLX_DIR)
	@printf "[miniRT] $(GREEN)Remove Complete:$(DEF_COLOR) $(LIBMLX_DIR)\n"

$(LIBMLX_DIR):
	@$(MAKE) install

LIBMLX		:= $(LIBMLX_DIR)/libmlx.a

$(LIBMLX): | $(LIBMLX_DIR)
	@-$(MAKE) -s -C $(LIBMLX_DIR) > /dev/null 2>&1
	@printf "[$(NAME)] $(GREEN)Build Complete:$(DEF_COLOR) $@\n"

override CPPFLAGS	+= -I$(LIBMLX_DIR)
override LDFLAGS	+= -L$(LIBMLX_DIR)
ifeq ($(OS), Darwin)
override CPPFLAGS	+= -I/usr/X11/include
override LDFLAGS	+= -L/usr/X11/lib
endif
override LDLIBS	+= -lmlx -lXext -lX11

# -------------------------- #
#          Library           #
# -------------------------- #

override LDLIBS	+= -lm

ifneq ($(BUILD_TARGET), mandatory)
override CFLAGS	+= -pthread
endif

# -------------------------- #
#        Build Rules         #
# -------------------------- #

all: $(NAME)

bonus: $(NAME)

$(NAME): $(OBJS) | $(LIBFT) $(LIBMLX)
	@$(CC) $(CFLAGS) $(CPPFLAGS) $^ -o $@ $(LDFLAGS) $(LDLIBS)
	@printf "[$(NAME)] $(GREEN)Build Complete:$(DEF_COLOR) $@\n"

$(OBJ_DIR)/%.o: %.c | $(LIBMLX_DIR) $(OBJ_DIR) $(DEP_DIR)
	@$(CC) $(CFLAGS) $(CPPFLAGS) $(DEPFLAGS) -c $< -o $@

# -------------------------- #
#        Cleanup Rules       #
# -------------------------- #

# Remove object and dependency files only
clean:
	@$(MAKE) -C $(LIBFT_DIR) clean
	@-$(MAKE) -s -C $(LIBMLX_DIR) clean > /dev/null 2>&1
	@$(RM) $(OBJ_DIR)/* $(DEP_DIR)/*
	@printf "[$(NAME)] $(BLUE)Deleted Complete$(DEF_COLOR): *.o *.d\n"

# Remove everything
fclean:
	@$(MAKE) -C $(LIBFT_DIR) fclean
	@-$(MAKE) -s -C $(LIBMLX_DIR) clean > /dev/null 2>&1
	@printf "[$(NAME)] $(BLUE)Delete Complete$(DEF_COLOR): $(LIBMLX) $(LIBMLX_DIR)/obj\n"
	@$(RM) $(OBJ_DIR)/* $(DEP_DIR)/*
	@printf "[$(NAME)] $(BLUE)Delete Complete$(DEF_COLOR): *.o *.d\n"
	@$(RM) -r $(NAME) $(OBJ_DIR) $(DEP_DIR)
	@printf "[$(NAME)] $(BLUE)Delete Complete$(DEF_COLOR): $(NAME) $(OBJ_DIR) $(DEP_DIR)\n"

# Full rebuild: clean everything and rebuild
re:
	@$(MAKE) fclean
	@$(MAKE) all $(EXTRA_FLAGS)

# -------------------------- #
#        Debug Rules         #
# -------------------------- #

san:
	@$(MAKE) re $(EXTRA_FLAGS)

debug:
	@$(MAKE) re $(EXTRA_FLAGS)

test:
	@bash test/test.sh

unit:
	@bash test/unit/run_unit_tests.sh

norm:
	@norminette -o mandatory bonus $(LIBFT_DIR) | grep Error || true

# -------------------------- #
#    ANSI Escape Sequence    #
# -------------------------- #

DEF_COLOR := \033[0;39m
GRAY := \033[0;90m
RED := \033[0;91m
GREEN := \033[0;92m
YELLOW := \033[0;93m
BLUE := \033[0;94m
MAGENTA := \033[0;95m
CYAN := \033[0;96m
WHITE := \033[0;97m
