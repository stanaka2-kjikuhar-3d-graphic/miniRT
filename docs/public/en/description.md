# Project Description

miniRT is a C ray tracer that renders scenes from `.rt` files using the Phong reflection model.

## Mandatory Features

- **Phong lighting model**: Ambient, diffuse, and specular reflection
- **Primitives**: Sphere (`sp`), plane (`pl`), and cylinder (`cy`)
- **Lights**: Ambient light (`A`) and point light (`L`)
- **Camera**: Configurable position, direction, and field of view (`C`)
- **BVH acceleration**: Bounding volume hierarchy for ray-object intersections

## Bonus Features

- **Additional primitives**: Cone (`co`), hyperboloid (`hb`), and paraboloid (`pb`)
- **Additional lights**: Point light (`pL`), directional light (`dL`), and spotlight (`sL`)
- **Texture mapping**: XPM texture support
- **Checker pattern**: Procedural checker textures
- **Bump and normal mapping**: Surface detail from bump maps and normal maps
- **Reflection**: Reflective surfaces (`reflectivity`)
- **Refraction**: Transparent materials with an index of refraction (`ior`)
- **Multithreading**: Parallel rendering with pthreads

## Code Structure

- `bonus/controller/` handles MiniLibX input and turns user actions into events.
- `bonus/model/` stores camera, object, light, scene graph, and viewport state.
- `bonus/system/` loads scenes, dispatches events, rebuilds derived data, and renders frames.

The scene graph lets parent objects carry their child nodes, such as cylinder caps, when moved.
The secondary window can be opened and closed; selecting and editing objects or lights there is not implemented yet.
