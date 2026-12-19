# Saze.

A from-scratch 3D game engine written in C++.

Saze is an experimental 3D game engine built from scratch in C++20. It uses **GLFW** for platform and window management, **GLAD** for OpenGL function loading, and **OpenGL** for hardware-accelerated graphics rendering.

The objective is to understand and implement the fundamental systems behind a 3D game engine, from the rendering pipeline and mathematics to scenes, resources, and engine architecture.

Rather than relying on an existing game engine, Saze is being developed as an independent project, with its own internal systems and abstractions built around low-level graphics and platform libraries.

The project focuses on understanding how an engine works, from the data sent to the GPU to the final pixels displayed on screen.

---

## 01 — Project Vision

Saze is an experimental 3D game engine built entirely from scratch in C++.

The objective is to develop a modular engine while understanding the underlying systems that make real-time 3D rendering and game development possible.

**Core principles**

- Hardware-accelerated rendering through OpenGL.
- GLFW for cross-platform window and input management.
- Custom renderer architecture.
- Custom mathematics implementation.
- Custom shader and resource management.
- Custom 3D model loading.
- Modular engine architecture.
- Minimal external dependencies.
- Understand every system before implementing it.
- No AI-generated implementation code.

**Technology responsibilities**

- **GLFW:** Window creation, input, events, and OpenGL context management.
- **OpenGL:** GPU communication, rendering operations, buffers, shaders, and graphics resources.
- **GLAD:** OpenGL function loading.
- **Saze:** Engine architecture, rendering abstractions, mathematics, scene management, and other internal systems.

---

## 02 — Development Roadmap

## ~~Phase 1 — Window & Platform Foundation~~

## Phase 2 — OpenGL Rendering Foundation

**Estimated duration: 2 weeks**

- Understand the graphics pipeline.
- Understand OpenGL state.
- Understand CPU/GPU communication.
- Vertex data and attributes.
- VBO, VAO and EBO.
- GPU memory and data transfer.
- Drawing commands.
- Renderer abstraction.

**Outcome:** Saze can submit geometry to the GPU.

## Phase 3 — Shaders & First Geometry

**Estimated duration: 2 weeks**

- Vertex shaders.
- Fragment shaders.
- GLSL.
- Shader compilation and linking.
- Uniforms.
- Shader management.
- Triangle rendering.
- Indexed drawing.
- Basic shader error handling.

**Outcome:** A functional shader-based rendering system.

## Phase 4 — Mathematics Foundation

**Estimated duration: 2 weeks**

- 2D and 3D vectors.
- Dot and cross products.
- Normalization.
- 3×3 and 4×4 matrices.
- Matrix multiplication.
- Translation, rotation and scaling.
- Homogeneous coordinates.
- Coordinate spaces.
- Model, view and projection matrices.
- Perspective projection.

**Outcome:** A custom mathematics library for 3D graphics and gameplay.

## Phase 5 — 3D Rendering Pipeline

**Estimated duration: 3 weeks**

- 3D vertex structures.
- Model, world, view and clip spaces.
- Model transformations.
- Camera transformations.
- Perspective projection.
- Viewport transformations.
- Back-face culling.
- Depth testing.
- Depth buffers.
- Clipping and rasterization.
- Dynamic viewport resizing.

**Outcome:** Saze can render depth-correct 3D scenes.

## Phase 6 — Camera, Input & Engine Lifecycle

**Estimated duration: 2 weeks**

- Keyboard and mouse input.
- Input state management.
- Mouse movement and position.
- Free-fly camera.
- Camera rotation and movement.
- Field of view.
- Near and far clipping planes.
- Engine initialization and shutdown.
- Main engine loop.
- Delta time.
- Fixed and variable updates.

**Outcome:** An interactive 3D application with a proper engine lifecycle.

## Phase 7 — Meshes, Materials & Textures

**Estimated duration: 3 weeks**

- Vertex normals.
- Face normals.
- Mesh data structures.
- Texture loading.
- UV coordinates.
- Texture mapping.
- Texture filtering and wrapping.
- Nearest-neighbor filtering.
- Bilinear filtering.
- Material properties.
- Directional, ambient, diffuse and specular lighting.
- Shader-based lighting.
- Material management.

**Outcome:** Saze can render textured and lit 3D objects.

## Phase 8 — Model Loading & Resource Management

**Estimated duration: 2 weeks**

- OBJ parsing.
- Vertex positions.
- Texture coordinates.
- Vertex normals.
- Face definitions.
- Triangulation.
- Negative indices.
- MTL parsing.
- Mesh storage.
- GPU resource uploads.
- Texture and material loading.
- Resource management.
- Invalid asset handling.

**Outcome:** Import and render custom 3D assets.

## Phase 9 — Scene & Entity System

**Estimated duration: 2 weeks**

- Scene management.
- Entity management.
- Transform components.
- Position, rotation and scale.
- Parent-child relationships.
- Multiple meshes per scene.
- Camera entities.
- Scene updates.
- Scene rendering.
- Basic scene organization.

**Outcome:** Structured 3D environments with multiple objects.

## Phase 10 — Collision & Physics Foundation

**Estimated duration: 3 weeks**

- AABB collision.
- Bounding spheres.
- Point collision.
- Box-box intersection.
- Sphere-sphere intersection.
- Raycasting.
- Collision detection.
- Collision response.
- Velocity and acceleration.
- Gravity.
- Fixed physics timestep.
- Basic rigid-body movement.
- Ground collision.

**Outcome:** A basic physics foundation for interactive game environments.

## Phase 11 — Audio & Animation Systems

**Estimated duration: 2–3 weeks**

- Audio device management.
- Sound loading.
- Sound playback.
- 3D positional audio.
- Audio channels.
- Sound attenuation.
- Music playback.
- Animation data structures.
- Keyframe animation.
- Animation interpolation.
- Skeletal animation fundamentals.
- Animation playback and blending.

**Outcome:** Saze can support animated objects, characters and audio.

## Phase 12 — First Game: Arcade Racing Prototype

**Estimated duration: 4–8 weeks**

[Vinícius Medeiros (@VinciusMedeiro6) on X](https://images.openai.com/static-rsc-4/RTU2GkOFb1WOLqMZuictAq3kR5uO71gUaN8_11_gKQ8i2wu6kDsZHdKtE1NGEVU71WS3RrnjfnTWfsBBXLdC1RNOUoWreE8RUFQlKo5CHsF3j_6FwZtthUzpaiKORacr4R7T9F2OBD4dT5KTDi-mQ4aFFcBt8SwHaOf0HtFcPQk?purpose=inline)

**Gameplay systems**

- Vehicle entity.
- Arcade vehicle controller.
- Acceleration and braking.
- Steering and drifting.
- Vehicle collision.
- Third-person follow camera.
- Vehicle entry and exit.
- Basic race tracks.
- Checkpoints.
- Race start and finish.
- Basic opponent AI.
- Lap and race timing.
- Basic HUD.

**Outcome:** A complete, playable arcade racing prototype built using Saze.

This is where you stop treating the engine as an isolated programming exercise.

You'll discover what your engine actually needs to support a game.

## Phase 13 — World & Gameplay Systems

**Estimated duration: 3–5 weeks**

- World representation.
- Static and dynamic objects.
- Spatial partitioning.
- Object visibility and culling.
- NPC entity foundation.
- NPC movement.
- Basic navigation.
- Interaction system.
- Dialogue system.
- Trigger volumes.
- Gameplay events.
- Time-of-day system.
- Save and load.

**Outcome:** Saze can support more complex game worlds and gameplay interactions.

## Phase 14 — Open-World Rendering & Streaming

**Estimated duration: 3–5 weeks**

- Frustum culling.
- Distance-based object visibility.
- Level of detail (LOD).
- Spatial partitioning.
- World chunking.
- Asynchronous asset loading.
- World streaming.
- Terrain representation.
- Large-world coordinate considerations.
- Draw call optimization.
- Instanced rendering.

**Outcome:** A foundation for rendering and managing larger environments efficiently.

## Phase 15 — Networking & Multiplayer Foundation

**Estimated duration: 4–6 weeks**

- Networking fundamentals.
- Client-server architecture.
- UDP and TCP.
- Packet serialization.
- Client connections.
- Server management.
- Player state synchronization.
- Position and rotation replication.
- Interpolation.
- Basic latency handling.
- Networked entity identification.
- Multiplayer session management.

**Outcome:** Saze can support basic multiplayer applications.

## Phase 16 — Editor & Development Tools

**Estimated duration: 3–5 weeks**

- Dear ImGui integration.
- Scene hierarchy.
- Entity inspector.
- Transform editor.
- Asset browser.
- Scene manipulation.
- Debug rendering.
- Collision visualization.
- Camera controls.
- Basic level editing.
- Development console.

**Outcome:** A development environment for building games with Saze.

## Phase 17 — Performance & Optimization

**Estimated duration: 2–3 weeks**

- CPU and GPU profiling.
- Frame-time analysis.
- Memory profiling.
- Draw call optimization.
- Batching.
- GPU buffer optimization.
- Shader optimization.
- Memory allocation optimization.
- Resource lifetime management.
- Instanced rendering.
- Benchmarking different scene complexities.

**Outcome:** A measured and optimized engine.

## Phase 18 — Cross-Platform Support & Release

**Estimated duration: 3+ weeks**

- Linux, Windows and macOS compatibility.
- High-DPI support.
- Automated tests.
- Example applications.
- Public API documentation.
- Rendering documentation.
- Build instructions.
- Performance benchmarks.
- First public release.

**Outcome:** Saze v0.1.
