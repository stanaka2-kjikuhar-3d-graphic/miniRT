#!/usr/bin/env bash
set -eu
cd "$(dirname "$0")/../.."

tmp_root=${TMPDIR:-/tmp/opencode}
mkdir -p "$tmp_root"
tmp=$(mktemp -d "$tmp_root/mandatory-parser.XXXXXX")
trap 'rm -rf "$tmp"' EXIT
make -s -C libft

includes=(-Imandatory -Ilibft/include)
while IFS= read -r dir; do
	includes+=("-I$dir")
done < <(find mandatory -type d -name include)

cc -Wall -Wextra -Werror "${includes[@]}" \
	test/mandatory_parser/parser_test.c \
	mandatory/parser/parse_scene.c mandatory/parser/read_file/*.c \
	mandatory/parser/parse_settings/*.c mandatory/parser/parse_settings/internal/*.c \
	mandatory/parser/parse_setting/*.c mandatory/parser/parse_setting/internal/*.c \
	mandatory/parser/parse_field/*.c mandatory/logger/*.c mandatory/logger/internal/*.c \
	mandatory/types/color/{decode_color,srgb,gamma,init_color_lut}.c \
	mandatory/types/vector/vec3/{vec3_length,vec3_normalize,vec3_div}.c \
	libft/libft.a -lm -o "$tmp/parser_test"

a='A 0.2 255,255,255'
c='C 0,0,0 0,0,1 70'
l='L 0,0,10 0.7 255,255,255'
sp='sp 0,0,20 20 255,0,0'
pl='pl 0,0,0 0,1,0 255,0,225'
cy='cy 50,0,20 0,0,1 14 21 10,0,255'
count=0

check() {
	local expected=$1 status=0
	shift
	"$tmp/parser_test" "$tmp/scene.rt" "$@" >"$tmp/log" 2>&1 || status=$?
	if [ "$status" -ne "$expected" ]; then
		echo "FAIL case $((count + 1)): expected $expected, got $status"
		cat "$tmp/scene.rt" "$tmp/log"
		exit 1
	fi
	count=$((count + 1))
}

printf '%s\n' "$a" "$c" "$l" >"$tmp/scene.rt"
check 0
printf '# comment\n\n%s\n%s\n%s\n%s\n%s\n%s\n' "$cy" "$a" "$pl" "$c" "$sp" "$l" >"$tmp/scene.rt"
check 0 defaults

for line in 'pL 0,0,0 0.5 255,255,255' \
	'sL 0,0,0 0.5 255,255,255 0,0,1 30' \
	'dL 0.5 255,255,255 0,0,1' \
	'co 0,0,0 0,0,1 10 20 0,0,255' \
	'hb 0,0,0 0,0,1 10 20 15 255,255,0' \
	'pb 0,0,0 0,0,1 1 20 255,0,255' \
	'plx 0,0,0 0,1,0 255,0,0' 'PL 0,0,0 0,1,0 255,0,0' \
	'dl 0.5 255,255,255 0,0,1' 'sl 0,0,0 0.5 255,255,255 0,0,1 30'; do
	printf '%s\n' "$a" "$c" "$l" "$line" >"$tmp/scene.rt"
	check 1
	grep -q 'unknown identifier' "$tmp/log"
done

for option in texture=x.xpm checker_color1=0,0,0 checker_color2=255,255,255 \
	bump_map=x.xpm normal_map=x.xpm directx_normal_map=true bump_strength=1 \
	metalness=true shininess=32 reflectivity=0.5 ior=1 pattern_size=1 \
	u_size=1 v_size=1 checker_count_u=4 checker_count_v=4 unknown=1; do
	for shape in "$sp" "$pl" "$cy"; do
		printf '%s\n' "$a" "$c" "$l" "$shape $option" >"$tmp/scene.rt"
		check 1
		grep -q 'invalid fields count' "$tmp/log"
	done
done

for line in "$a" "$c" "$l"; do
	printf '%s\n' "$a" "$c" "$l" "$line" >"$tmp/scene.rt"
	check 1
	printf '%s\n' "$a" "$c" "$l" | grep -Fvx "$line" >"$tmp/scene.rt"
	check 1
	printf '%s\n' "$a" "$c" "$l" | sed "s|^$line\$|$line texture=x.xpm|" >"$tmp/scene.rt"
	check 1
done

for line in 'sp 0,0,20 20' 'pl 0,0,0 0,1,0' 'cy 0,0,0 0,1,0 1 2' \
	'sp 0,0,0 0 0,0,0'; do
	printf '%s\n' "$a" "$c" "$l" "$line" >"$tmp/scene.rt"
	check 1
done
printf '%s\n' "$a" 'C 0,0,0 0,0,0 70' "$l" >"$tmp/scene.rt"
check 1

printf 'mandatory parser: %d cases passed\n' "$count"
