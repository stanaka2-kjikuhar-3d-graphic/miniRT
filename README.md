*This project has been created as part of the 42 curriculum by stanaka2, kjikuhar.*

## Project Name

### miniRT

---

## Description

A ray tracing renderer implemented in C. This project renders 3D scenes described in `.rt` files using the Phong reflection model and supports various geometric primitives and lighting types.

### Mandatory Features
- **Phong Lighting Model**: Ambient and diffuse reflection
- **Primitives**: Sphere (`sp`), Plane (`pl`), Cylinder (`cy`)
- **Lights**: Ambient light (`A`), Point light (`L`)
- **Camera**: Configurable position, direction, and field of view (`C`)
- **BVH Acceleration**: Bounding Volume Hierarchy for efficient ray-object intersection

### Bonus Features
- **Specular Reflection**: Specular highlights to complete the Phong model
- **Additional Primitives**: Cone (`co`), Hyperboloid (`hb`), Paraboloid (`pb`)
- **Additional Lights**: Directional light (`dl`), Spotlight (`sl`)
- **Texture Mapping**: XPM texture support
- **Checker Pattern**: Procedural checker texture
- **Reflection**: Reflective surfaces (`reflectivity`)
- **Refraction**: Transparent materials with index of refraction (`ior`)
- **Multithreading**: Parallel rendering with pthreads

---

## Instructions

### Requirements

- Linux (tested on Ubuntu 22.04) or macOS
- `cc`, `gcc` (used by minilibx) and GNU Make
- X11 (on macOS, install [XQuartz](https://www.xquartz.org/))

#### minilibx

Download the Linux version of minilibx from the miniRT project page on the 42 intra,
extract it at the root of this repository, and rename the directory to `minilibx`.

``` bash
tar -xzf minilibx-linux.tgz
mv minilibx-linux minilibx
```

### Build

``` bash
# Build mandatory version
make

# Build bonus version
make bonus

# Build with debug symbols
make debug

# Build with AddressSanitizer
make san
```

### Run

``` bash
./miniRT scenes/sphere.rt
```

---

## Controls

### Keyboard
| Key | Action |
|-----|--------|
| `ESC` | Exit |
| `W` / `S` | Move forward / backward |
| `A` / `D` | Move left / right |
| `↑` / `↓` | Move up / down |
| `←` / `→` | Move left / right |
| `M` | Switch render mode (bonus only) |
| `B` | Switch Phong mode (bonus only) |
| `I` | Toggle interpolation |

### Mouse
| Action | Effect |
|--------|--------|
| Left click + drag | Rotate camera (yaw/pitch) |
| Scroll up/down | Adjust FOV (zoom in/out) |

---

## Scene File Format (.rt)

### Required Elements
```
A   <brightness>  <color>                           # Ambient light (exactly one)
C   <position>    <direction>  <fov>                # Camera (exactly one)
L   <position>    <brightness> <color>              # Point light (at least one)
```

### Primitives
```
sp  <center>      <diameter>   <color>              # Sphere
pl  <point>       <normal>     <color>              # Plane
cy  <center>      <axis>       <diameter> <height> <color>  # Cylinder
```

### Bonus Elements
```
co  <center>      <axis>       <diameter> <height> <color>  # Cone
hb  <center>      <axis>       <diameter> <height> <color>  # Hyperboloid
pb  <center>      <axis>       <diameter> <height> <color>  # Paraboloid
dl  <brightness>  <color>      <direction>                  # Directional light
sl  <position>    <brightness> <color> <direction> <angle>  # Spotlight
```

### Optional Parameters (Bonus)
```
texture=<path.xpm>                    # Texture mapping
checker_color1=<r,g,b>                # Checker pattern color 1
checker_color2=<r,g,b>                # Checker pattern color 2
reflectivity=<0.0-1.0>                # Reflective surface
ior=<1.0-3.0>                         # Index of refraction
```

### Example
```
A   0.2                         255,255,255
C   -50,0,20    0,0,1           70
L   -40,0,30    0.7             255,255,255
pl  0,0,0       0,1.0,0         255,0,225
sp  0,0,20      20              255,0,0
cy  50.0,0.0,20.6  0,0,1.0      14.2  21.42  10,0,255
```

---

## Resources

### AI
- Git management (creating issues, commits, etc.)
- Creating test cases
- Assisting with conceptual understanding
- Code reviews
- Assisting with refactoring
- Handling repetitive coding tasks
- Creating documentation
- Consulting on implementation

### Learn

#### Book
- [CによるCGレイトレーシング (千葉則茂・村岡一信　共著/サイエンス社)](https://www.saiensu.co.jp/search/?isbn=978-4-7819-0617-1&y=1991)

#### Web
- [LearnOpenGL](https://learnopengl.com/)
- [Real-Time Rendering Resources](https://www.realtimerendering.com/)
- [減衰とスポットライト係数](https://learn.microsoft.com/ja-jp/windows/uwp/graphics-concepts/attenuation-and-spotlight-factor)
- [Chapter 24. The Importance of Being Linear](https://developer.nvidia.com/gpugems/gpugems3/part-iv-image-effects/chapter-24-importance-being-linear)
- [Spherical coordinate system (Wikipedia)](https://ja.wikipedia.org/wiki/%E7%90%83%E9%9D%A2%E5%BA%A7%E6%A8%99%E7%B3%BB)
- [branchless onb (Duff et al. 2017, JCGT)](https://jcgt.org/published/0006/01/01/paper-lowres.pdf)
- [quaternion (Wikipedia)](https://ja.wikipedia.org/wiki/%E5%9B%9B%E5%85%83%E6%95%B0)
- [クォータニオン計算便利ノート](https://www.mesw.co.jp/business/report/pdf/mss_18_07.pdf)
- [CIE 1931 色空間(Wikipedia)](https://ja.wikipedia.org/wiki/CIE_1931_%E8%89%B2%E7%A9%BA%E9%96%93)
- [sRGB (Wikipedia)](https://en.wikipedia.org/wiki/SRGB)
- [GPU Gems 3 — The Importance of Being Linear](https://developer.nvidia.com/gpugems/gpugems3/part-iv-image-effects/chapter-24-importance-being-linear)
- [Shade3D Knowledge Base ガンマとは？](https://knowledge.shade3d.jp/knowledgebase/%E3%82%AC%E3%83%B3%E3%83%9E%E3%81%A8%E3%81%AF)
- [fieldjamのDesignVizエッセンス 第1回：リニアワークフローについて＜その1＞](https://area.autodesk.jp/column/tutorial/designviz_essence/1_about_linearworkflow_1/)
- [Discrete Differential Geometry: An Applied Introduction (Keenan Crane)](https://www.cs.cmu.edu/~kmcrane/Projects/DDG/)
- [床井研究室](https://marina.sys.wakayama-u.ac.jp/~tokoi/)
- [Physically Based Rendering (Matt Pharr, Wenzel Jakob, and Greg Humphreys)](https://pbr-book.org/4ed/contents)
- [Spectral Ray Tracing](https://larswander.com/writing/spectral-ray-tracing/)
- [The Book of Shaders (Patricio Gonzalez Vivo & Jen Lowe)](https://thebookofshaders.com/03/?lan=jp)
- [第三回 WebGLスクール 「シェーダの基礎」 (@konweb)](https://qiita.com/konweb/items/ec8fa8cd3bc33df14933)
- [Light Attenuation Shortcut (OGRE Wiki Legacy community documentation)](https://wiki.ogre3d.org/Light+Attenuation+Shortcut)
- [Moving Frostbite to Phisically Based Rendering (Sebastien Lagarde & Charles de Rousiers / Electronic Arts Frostbite)](https://www.yumpu.com/en/document/read/47704399/course-notes-moving-frostbite-to-pbr)

#### Movie
- [CGで質感をどうモデル化する？材質の光反射モデル(BSDF)を解説【ゆっくり解説】 (かつおの電波と光ゆっくり解説)](https://youtu.be/02sjdcmNbWM?si=EHYQ_iozuRpMOvNu)
- [アーティストの為のPBR再入門-Unity道場2019 4月 (UnityJapan)](https://youtu.be/csNl_C2c1Go?si=jFJe3Otk6s5-E5r5)
- [Physically Based Rendering // OpenGL Tutorial #43 (OGLDEV)](https://youtu.be/XK_p2MxGBQs?si=YX1DtFNtzT31ICsJ)
- [How Ray Tracing (Modern CGI) Works And How To Do It 600x Faster (Josh's Channel)](https://www.youtube.com/watch?v=gsZiJeaMO48)

### Texture
- [Solar System Scope - Textures](https://www.solarsystemscope.com/textures/)
- [Poly Haven](https://polyhaven.com/)
