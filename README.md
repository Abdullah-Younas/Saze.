# Saze.

### A from-scratch 3D game engine written in C++.

Saze is an experimental 3D game engine built from scratch in C++20. It uses SDL3 for platform and window management, and OpenGL for hardware-accelerated graphics rendering.

The objective is to understand and implement the fundamental systems behind a 3D game engine, from the rendering pipeline and mathematics to scenes, resources, and engine architecture.

Rather than relying on an existing game engine, Saze is being developed as an independent project, with its own internal systems and abstractions built around low-level graphics and platform libraries.

The project focuses on understanding how an engine works, from the data sent to the GPU to the final pixels displayed on screen.

---

## 01 — Project Vision

Saze is an experimental 3D game engine built entirely from scratch in C++.

The objective is to develop a modular engine while understanding the underlying systems that make real-time 3D rendering and game development possible.

**Core principles**

- Hardware-accelerated rendering through OpenGL.
- SDL3 for cross-platform window and input management.
- Custom renderer architecture.
- Custom mathematics implementation.
- Custom shader and resource management.
- Custom 3D model loading.
- Modular engine architecture.
- Minimal external dependencies.
- Understand every system before implementing it.
- No AI-generated implementation code.

**Technology responsibilities**

- **SDL3:** Window creation, events, input, and platform abstraction.
- **OpenGL:** GPU communication, rendering operations, buffers, shaders, and graphics resources.
- **GLAD:** OpenGL function loading.
- **Saze:** Engine architecture, rendering abstractions, mathematics, scene management, and other internal systems.

---

## 02 — Technology Stack

| Component | Technology |
|---|---|
| Language | C++20 |
| Build system | CMake + Ninja |
| Compiler | GCC / Clang |
| Editor | VSCodium |
| Platform & Windowing | SDL3 |
| Graphics API | OpenGL 3.3 Core / 4.1 Core |
| OpenGL Loader | GLAD 2 |
| Mathematics | Custom vector and matrix implementation |
| Shader Language | GLSL |
| Model Format | Wavefront OBJ |
| Debugging | GDB / LLDB |
| Profiling | Valgrind / Linux perf |
| Version Control | Git & GitHub |

**Graphics architecture**

Saze uses OpenGL to communicate with the GPU. The engine will manage its own rendering abstractions, shaders, vertex data, buffers, textures, and rendering resources.

SDL3 handles platform-specific functionality without requiring Saze to implement separate native windowing systems for each supported platform.

---

## 03 — Development Roadmap

### Phase 1 — Window & Platform Foundation

**Estimated duration:** 1 week

- Set up the development environment.
- Configure CMake.
- Integrate SDL3.
- Create a resizable application window.
- Create an OpenGL context.
- Configure OpenGL version and profile.
- Integrate GLAD 2.
- Load OpenGL functions.
- Handle window closing and resizing.
- Handle SDL events.
- Configure the OpenGL viewport.
- Understand logical window dimensions and drawable pixel dimensions.
- Separate platform code from engine logic.

**Outcome:** A functioning SDL3 application window with a working OpenGL context.

**Status:** Initial foundation implemented.

**Resources**

- SDL3 Wiki — https://wiki.libsdl.org/SDL3/
- OpenGL Registry — https://registry.khronos.org/OpenGL/
- GLAD — https://glad.dav1d.de/
- CMake Tutorial — https://cmake.org/cmake/help/latest/guide/tutorial/index.html

### Phase 2 — OpenGL Rendering Foundation

**Estimated duration:** 2 weeks

- Understand the graphics rendering pipeline.
- Understand OpenGL state.
- Understand the relationship between CPU and GPU.
- Understand vertex data.
- Understand vertex attributes.
- Implement Vertex Buffer Objects (VBO).
- Implement Vertex Array Objects (VAO).
- Understand buffer memory and GPU data transfer.
- Understand drawing commands.
- Implement basic rendering operations.
- Separate rendering responsibilities from window management.
- Create an initial renderer abstraction.

**Outcome:** A basic rendering foundation capable of submitting vertex data to the GPU.

**Resources**

- LearnOpenGL — https://learnopengl.com/
- OpenGL Reference — https://docs.gl/
- Khronos OpenGL Documentation — https://registry.khronos.org/OpenGL/

### Phase 3 — Shaders & First Geometry

**Estimated duration:** 2 weeks

- Understand the programmable graphics pipeline.
- Understand vertex shaders.
- Understand fragment shaders.
- Learn GLSL.
- Create shader source files.
- Compile shaders.
- Handle shader compilation errors.
- Link shader programs.
- Understand shader uniforms.
- Implement shader management.
- Define vertex positions.
- Configure vertex attributes.
- Render the first triangle.
- Understand indexed drawing.
- Implement Element Buffer Objects (EBO).
- Understand draw calls.

**Outcome:** A working shader system capable of rendering basic geometry through OpenGL.

**Resources**

- LearnOpenGL — Shaders
- GLSL Reference — https://registry.khronos.org/OpenGL/specs/gl/GLSLangSpec.4.60.pdf
- OpenGL Reference — https://docs.gl/

### Phase 4 — Mathematics Foundation

**Estimated duration:** 2 weeks

- Implement a 2D vector.
- Implement a 3D vector.
- Implement vector addition and subtraction.
- Implement scalar multiplication and division.
- Implement dot product.
- Implement cross product.
- Implement vector normalization.
- Implement a 3×3 matrix.
- Implement a 4×4 matrix.
- Implement matrix multiplication.
- Implement translation matrices.
- Implement rotation matrices.
- Implement scaling matrices.
- Understand coordinate spaces.
- Understand homogeneous coordinates.
- Understand model, view, and projection matrices.
- Implement perspective projection mathematics.

**Outcome:** A custom mathematics foundation for all 3D engine systems.

**Resources**

- 3D Math Primer for Graphics and Game Development — https://gamemath.com/
- LearnOpenGL — Transformations — https://learnopengl.com/Getting-started/Transformations
- Scratchapixel — https://www.scratchapixel.com/

### Phase 5 — 3D Rendering Pipeline

**Estimated duration:** 3 weeks

- Understand vertices and triangles.
- Define a 3D vertex structure.
- Implement model space.
- Implement world space.
- Implement view space.
- Implement clip space.
- Understand the graphics pipeline stages.
- Implement model transformations.
- Implement camera transformations.
- Implement perspective projection.
- Pass transformation matrices to shaders.
- Understand viewport transformations.
- Understand face winding.
- Implement back-face culling.
- Enable depth testing.
- Understand depth buffers.
- Handle viewport resizing.
- Understand clipping and rasterization.

**Outcome:** A functional GPU-accelerated 3D rendering pipeline capable of displaying depth-correct 3D geometry.

**Resources**

- LearnOpenGL — https://learnopengl.com/
- Scratchapixel — https://www.scratchapixel.com/
- OpenGL Reference — https://docs.gl/

### Phase 6 — Materials, Textures & Lighting

**Estimated duration:** 3 weeks

- Understand surface normals.
- Implement vertex normals.
- Implement face normals.
- Understand material properties.
- Implement texture loading.
- Understand UV coordinates.
- Implement texture mapping.
- Understand texture filtering.
- Implement nearest-neighbor filtering.
- Implement bilinear filtering.
- Understand texture wrapping.
- Implement directional lighting.
- Implement ambient lighting.
- Implement diffuse lighting.
- Implement specular lighting.
- Understand lighting calculations in shaders.
- Implement material management.
- Research shadow mapping.

**Outcome:** 3D objects with materials, textures, and basic lighting.

**Resources**

- LearnOpenGL — Lighting — https://learnopengl.com/Lighting/Basic-Lighting
- Scratchapixel — Shading — https://www.scratchapixel.com/
- Physically Based Rendering — https://pbr-book.org/

### Phase 7 — 3D Model Loading

**Estimated duration:** 2 weeks

- Understand the Wavefront OBJ format.
- Read OBJ files.
- Parse vertex positions.
- Parse texture coordinates.
- Parse vertex normals.
- Parse face definitions.
- Handle triangulation.
- Handle negative OBJ indices.
- Implement mesh storage.
- Upload mesh data to GPU buffers.
- Implement material file parsing (.mtl).
- Load model textures.
- Render imported Blender models.
- Handle invalid model files.
- Implement basic model resource management.

**Outcome:** Ability to import and render custom 3D models created in Blender or other modeling software.

**Resources**

- Wavefront OBJ Format — https://paulbourke.net/dataformats/obj/
- Blender Manual — https://docs.blender.org/manual/en/latest/

### Phase 8 — Scene & Entity System

**Estimated duration:** 2 weeks

- Create a scene class.
- Implement entity management.
- Implement transform components.
- Implement position.
- Implement rotation.
- Implement scale.
- Implement parent-child relationships.
- Implement scene object management.
- Implement camera objects.
- Implement multiple meshes in a scene.
- Implement scene updates.
- Implement scene rendering.
- Implement basic scene organization.

**Outcome:** A structured 3D world containing multiple objects, cameras, and transforms.

### Phase 9 — Input & Camera System

**Estimated duration:** 1 week

- Handle keyboard input through SDL3.
- Handle mouse input.
- Implement key states.
- Implement mouse position tracking.
- Implement mouse movement.
- Implement a free-fly camera.
- Implement camera rotation.
- Implement camera movement.
- Implement field of view.
- Implement camera clipping planes.
- Implement viewport resizing.
- Separate input handling from camera logic.

**Outcome:** Interactive 3D navigation and control.

### Phase 10 — Collision Detection & Physics

**Estimated duration:** 3 weeks

- Understand collision detection.
- Implement axis-aligned bounding boxes (AABB).
- Implement bounding spheres.
- Implement point collision tests.
- Implement box-box intersection.
- Implement sphere-sphere intersection.
- Implement raycasting.
- Implement collision detection between entities.
- Implement collision response.
- Implement velocity.
- Implement acceleration.
- Implement gravity.
- Implement a fixed physics timestep.
- Implement basic rigid-body movement.
- Implement ground collision.

**Outcome:** A basic physics and collision system for interacting 3D objects.

**Resources**

- Real-Time Collision Detection — https://realtimecollisiondetection.net/
- Game Physics — https://gafferongames.com/

### Phase 11 — Engine Systems

**Estimated duration:** 3 weeks

- Implement an engine lifecycle.
- Implement initialization and shutdown.
- Implement a main engine loop.
- Implement delta time.
- Implement fixed and variable updates.
- Implement resource management.
- Implement asset loading.
- Implement shader management.
- Implement basic logging.
- Implement configuration management.
- Implement scene loading.
- Implement scene switching.
- Implement a basic audio system.
- Implement error handling.
- Separate engine systems into independent modules.

**Outcome:** A reusable engine architecture capable of running complete applications.

### Phase 12 — Performance & Optimization

**Estimated duration:** 2 weeks

- Profile rendering performance.
- Profile memory consumption.
- Monitor CPU and GPU utilization.
- Optimize unnecessary OpenGL state changes.
- Optimize draw calls.
- Investigate batching.
- Optimize buffer usage.
- Optimize shader performance.
- Reduce unnecessary memory allocations.
- Investigate CPU and GPU bottlenecks.
- Investigate GPU resource management.
- Optimize model loading.
- Detect and eliminate memory leaks.
- Benchmark different scene complexities.
- Benchmark different resolutions.
- Investigate instanced rendering where appropriate.

**Outcome:** A measured and optimized GPU-accelerated 3D engine.

**Resources**

- NVIDIA GPU Gems — https://developer.nvidia.com/gpugems
- Intel Optimization Manuals — https://www.agner.org/optimize/
- Valgrind Documentation — https://valgrind.org/docs/manual/manual.html

### Phase 13 — Cross-Platform Support & Release

**Estimated duration:** 3+ weeks

- Finalize the platform abstraction layer.
- Verify SDL3 compatibility across supported platforms.
- Implement and test Windows support.
- Investigate macOS support and OpenGL version compatibility.
- Implement high-DPI support.
- Improve input portability.
- Implement automated tests.
- Create example applications.
- Document the public API.
- Document the rendering pipeline.
- Create build instructions.
- Publish performance benchmarks.
- Prepare the first public release.
- Release Saze v0.1.

**Outcome:** A documented and distributable GPU-accelerated 3D game engine.

---

## 04 — System Architecture

```text
Application
    |
    v
Saze Engine
    |
    +-----------------------------+
    |                             |
    v                             v
Core Systems                 Platform Layer
    |                             |
    |                         SDL3
    |                             |
    |                      Window & Input
    |                             |
    +-------------+---------------+
                  |
                  v
          Scene & Entity System
                  |
                  v
       Camera, Transform & Mesh
                  |
                  v
          Rendering System
                  |
                  v
         OpenGL Rendering Layer
                  |
          +-------+-------+
          |               |
          v               v
      GPU Buffers      Shaders
          |               |
          +-------+-------+
                  |
                  v
             GPU Pipeline
                  |
                  v
               Display
```

**Core architectural decisions**

- Hardware-accelerated GPU rendering.
- OpenGL as the graphics API.
- SDL3 for platform and window management.
- Custom renderer architecture.
- Custom mathematics implementation.
- Custom engine systems and abstractions.
- Platform-independent engine logic where practical.
- Separate scene, renderer, physics, and input systems.
- No dependency on an existing game engine.

---

## 05 — Project Structure

```text
Saze/
├── CMakeLists.txt
├── run.sh
│
├── include/
│   └── saze/
│       ├── core/
│       ├── math/
│       ├── renderer/
│       ├── platform/
│       ├── scene/
│       ├── physics/
│       ├── input/
│       └── resources/
│
├── src/
│   ├── main.cpp
│   ├── core/
│   ├── math/
│   ├── renderer/
│   ├── platform/
│   ├── scene/
│   ├── physics/
│   ├── input/
│   └── resources/
│
├── shaders/
│
├── examples/
│
├── assets/
│   ├── models/
│   ├── textures/
│   └── materials/
│
├── tests/
├── benchmarks/
└── README.md
```

This is the planned structure. Directories will be introduced as their corresponding systems are developed.

---

## 06 — Performance Targets

These are initial engineering targets, not measured results.

- Rendering architecture: Hardware-accelerated via OpenGL 3.3 / 4.1 Core.
- Platform support: Linux, Windows, and macOS.
- Simple scenes: Target 60 FPS.
- Frame time target: Under 16.67 ms for simple scenes.
- Minimize unnecessary per-frame memory allocations.
- Support dynamic window dimensions.
- Support high-DPI displays.
- Avoid unnecessary rendering work.

**Development machine**

Acer Predator Helios 300.

**Benchmark metrics**

- Frame rendering time.
- Frames per second.
- GPU draw call count.
- CPU and GPU utilization.
- Memory consumption.
- Triangle throughput.
- Model loading time.
- Performance at different resolutions.
- Performance with different scene complexities.

---

## 07 — Research & Reference Projects

Study existing rendering engines, graphics tutorials, and engine architectures to understand their algorithms and design.

**LearnOpenGL**

Modern OpenGL graphics programming, shaders, lighting, and framebuffers.

https://learnopengl.com/

**SDL3 Wiki**

Cross-platform windowing, input handling, OpenGL context setup, and audio.

https://wiki.libsdl.org/SDL3/

**Scratchapixel**

Computer graphics, rendering, and mathematics tutorials.

https://www.scratchapixel.com/

**The Cherno — Game Engine Series**

Game engine architecture, rendering, and systems programming.

https://www.youtube.com/@TheCherno

**3D Math Primer for Graphics and Game Development**

Vectors, matrices, coordinate spaces, and transformations.

https://gamemath.com/

**Real-Time Collision Detection**

Collision detection algorithms and spatial mathematics.

https://realtimecollisiondetection.net/

**Game Physics**

Physics simulation and fixed timestep concepts.

https://gafferongames.com/

---

## 08 — Research Direction

**Building a Modular 3D Game Engine from First Principles**

Investigate how a complete 3D game engine can be designed around a low-level graphics API while maintaining independent, modular internal systems.

Potential research areas:

- GPU rendering pipeline architecture.
- Efficient OpenGL resource management.
- Shader architecture and management.
- GPU buffer allocation and data transfer.
- Batched rendering and draw call optimization.
- Efficient texture management.
- Scene representation and transformation hierarchies.
- CPU and GPU performance trade-offs.
- Cross-platform graphics compatibility.
- Rendering performance and optimization.

The goal is to understand the engineering decisions behind real-time rendering and the architecture of a complete game engine.

Publish original research only when meaningful, measurable results have been demonstrated.

---

## 09 — Development Principles

- Write implementation code independently.
- Use documentation, books, and research papers.
- Understand algorithms before implementing them.
- Avoid AI-generated implementation code.
- Avoid third-party game engines.
- Keep SDL3 and OpenGL isolated behind clean internal abstractions.
- Avoid unnecessary dependencies.
- Build systems incrementally.
- Avoid premature optimization.
- Measure performance instead of assuming it.
- Keep rendering and platform code separate.
- Commit completed milestones.
- Document important architectural decisions.
- Prioritize correctness before performance.

---

## 10 — Release Milestones

- [x] M1 — SDL3 window and OpenGL context.
- [ ] M2 — Custom mathematics library.
- [ ] M3 — OpenGL renderer foundation.
- [ ] M4 — Shader compilation and management.
- [ ] M5 — First triangle rendered through OpenGL.
- [ ] M6 — Vertex buffers and indexed drawing.
- [ ] M7 — 3D transformations and perspective projection.
- [ ] M8 — Depth buffering and face culling.
- [ ] M9 — Textured and lit 3D models.
- [ ] M10 — OBJ model importing.
- [ ] M11 — Camera and scene system.
- [ ] M12 — Collision detection.
- [ ] M13 — Basic physics.
- [ ] M14 — Complete engine loop.
- [ ] M15 — First playable example.
- [ ] M16 — Performance benchmarks.
- [ ] M17 — Cross-platform support.
- [ ] M18 — Saze v0.1 public release.

---

**Saze. — Built from scratch, one system at a time.**