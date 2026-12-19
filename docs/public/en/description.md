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

- `bonus/parser/` reads `.rt` files and validates their scene descriptions.
- `bonus/controller/` handles MiniLibX input and creates events for camera, object, and light changes.
- `bonus/model/` stores camera, object, light, scene graph, and viewport state.
- `bonus/system/` loads parsed scene data, dispatches events, rebuilds derived data, and renders frames.

Events can assign a property or shift it by a delta. The dispatcher applies an event to its scene node and propagates it to child nodes, so moving a parent object also moves its parts, such as cylinder caps.
The secondary window can be opened and closed, but object and light selection or editing through it is not implemented.
