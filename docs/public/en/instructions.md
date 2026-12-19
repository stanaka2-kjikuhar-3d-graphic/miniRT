# Build and Usage

## Requirements

Build and run on Linux with an X11 display.
Install a C compiler, `make`, Git, and the X11, Xext, and libbsd development headers.
If MiniLibX is missing, the Makefile fetches it automatically.

## Build and Run

Run these commands from the repository root.

```sh
make
./miniRT scenes/sphere.rt
```

`make` and `make bonus` both build the bonus version on this branch.
The `mandatory/` sources are not included.
Use `make debug` for debug symbols or `make san` for AddressSanitizer and UndefinedBehaviorSanitizer.

## Controls

| Input | Action |
| --- | --- |
| `Esc` | Exit |
| `W` / `S` | Move forward / backward |
| `A` / `D` or `←` / `→` | Move left / right |
| `↑` / `↓` | Move up / down |
| `M` | Switch render mode |
| `B` | Switch Phong mode |
| `I` | Toggle interpolation |
| `Tab` | Open or close the secondary window |
| Left mouse drag | Rotate the camera |
| Mouse wheel | Adjust the field of view |
| `x` / `l` | Move the first object / non-ambient light in the debug scene |

The `x` and `l` keys are temporary scene-movement checks.
Run `./miniRT scenes/debug_move.rt` to try them.

## Scene File Format

Each scene requires exactly one ambient light (`A`), one camera (`C`), and one point light (`L`).
Identifiers are case-sensitive.
Coordinates and directions use three comma-separated values.

```text
A  <brightness> <color>
C  <position> <direction> <field_of_view>
L  <position> <brightness> <color>
sp <center> <diameter> <color>
pl <point> <normal> <color>
cy <center> <axis> <diameter> <height> <color>
```

Bonus scene elements:

```text
co <position> <axis> <diameter> <height> <color>
hb <center> <axis> <center_diameter> <cap_diameter> <height> <color>
pb <position> <axis> <coefficient> <height> <color>
pL <position> <brightness> <color>
dL <direction> <brightness> <color>
sL <position> <brightness> <color> <direction> <angle>
```

Common material options are appended to an object's line:

```text
texture=<path.xpm>
bump_map=<path.xpm>
normal_map=<path.xpm>
checker_color1=<r,g,b>  # each channel: 0–255
checker_color2=<r,g,b>  # each channel: 0–255
reflectivity=<0.0–1.0>
ior=<0.0 or greater>
```

## Example Scene

```text
A   0.2                         255,255,255
C   -50,0,20    0,0,1           70
L   -40,0,30    0.7             255,255,255
pl  0,0,0       0,1,0           255,0,225
sp  0,0,20      20              255,0,0
cy  50,0,20.6   0,0,1           14.2  21.42  10,0,255
```
