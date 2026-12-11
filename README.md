# Saze.

### A from-scratch, CPU-rendered 3D game engine written in C++.

---

## 01 — Project Vision

Saze is an experimental 3D game engine built entirely from scratch in C++.

The objective is to understand and implement the fundamental systems behind a 3D game engine without relying on existing graphics APIs or game engine frameworks.

Instead of using the GPU through OpenGL, Vulkan or DirectX, Saze will use a custom CPU-based software renderer to transform, rasterize and display 3D geometry.

The project focuses on understanding the entire rendering pipeline, from individual pixels to complete 3D scenes.

**Core principles**

- CPU-based software rendering.
- No OpenGL, Vulkan or DirectX.
- No GLFW or SDL.
- Native platform windowing.
- Custom mathematics and rendering algorithms.
- Custom 3D model loading.
- Minimal external dependencies.
- Modular engine architecture.
- Understand every system before implementing it.
- No AI-generated implementation code.

---

## 02 — Technology Stack

- Language: C++20
- Build system: CMake + Ninja
- Compiler: GCC / Clang
- Editor: VSCodium
- Linux windowing: X11 / Xlib
- Future Linux backend: Wayland
- Future Windows backend: Win32
- Rendering: Custom CPU software rasterizer
- Mathematics: Custom vector and matrix implementation
- Model format: Wavefront OBJ
- Image loading: Custom implementation or minimal image decoder
- Debugging: GDB / LLDB
- Profiling: Valgrind / Linux perf
- Version control: Git & GitHub

**Rendering restrictions**

Saze will not depend on:

- OpenGL
- Vulkan
- DirectX
- GLFW
- SDL
- Existing game engine rendering systems

The framebuffer will be maintained in system memory and presented through the native platform backend.

---

## 03 — Development Roadmap

### Phase 1 — Window & Platform Foundation

Estimated duration: 1 week

- [x] Set up development environment.
- [x] Configure CMake.
- [x] Create a native X11 window.
- [x] Display the Saze window.
- [x] Detect window resizing.
- [ ] Handle window closing.
- [ ] Separate platform code from engine logic.
- [ ] Create a basic platform abstraction.
- [ ] Understand X11 event handling.
- [ ] Understand window dimensions and coordinate systems.

**Outcome:** A functioning native application window that serves as the foundation of the engine.

**Resources**

Xlib Programming Manual
[https://tronche.com/gui/x/xlib/](https://tronche.com/gui/x/xlib/)

Xlib Documentation
[https://www.x.org/releases/current/doc/libX11/libX11/libX11.html](https://www.x.org/releases/current/doc/libX11/libX11/libX11.html)

CMake Tutorial
[https://cmake.org/cmake/help/latest/guide/tutorial/index.html](https://cmake.org/cmake/help/latest/guide/tutorial/index.html)

### Phase 2 — Framebuffer & Pixel Rendering

Estimated duration: 1 week

- [ ] Understand RGB and RGBA pixel formats.
- [ ] Understand memory layout of a framebuffer.
- [ ] Allocate a framebuffer in RAM.
- [ ] Clear the framebuffer with a color.
- [ ] Implement individual pixel drawing.
- [ ] Implement framebuffer width and height.
- [ ] Handle framebuffer resizing.
- [ ] Present framebuffer data through XPutImage.
- [ ] Separate framebuffer management from X11.
- [ ] Implement a basic frame update.

**Outcome:** A native window displaying pixels rendered entirely by the CPU.

**Resources**

Computer Graphics from Scratch
[https://gabrielgambetta.com/computer-graphics-from-scratch/](https://gabrielgambetta.com/computer-graphics-from-scratch/)

XImage Documentation
[https://www.x.org/releases/current/doc/libX11/libX11/libX11.html](https://www.x.org/releases/current/doc/libX11/libX11/libX11.html)

### Phase 3 — 2D Software Rasterizer

Estimated duration: 2 weeks

- [ ] Implement pixel drawing.
- [ ] Implement horizontal and vertical lines.
- [ ] Implement Bresenham's line algorithm.
- [ ] Implement rectangles.
- [ ] Implement filled rectangles.
- [ ] Implement triangles.
- [ ] Implement filled triangles.
- [ ] Implement circles.
- [ ] Implement filled circles.
- [ ] Implement clipping.
- [ ] Handle framebuffer boundaries.
- [ ] Implement color interpolation.

**Outcome:** A functional 2D software rasterizer capable of drawing geometric primitives without a graphics API.

**Resources**

Computer Graphics from Scratch
[https://gabrielgambetta.com/computer-graphics-from-scratch/](https://gabrielgambetta.com/computer-graphics-from-scratch/)

Scratchapixel
[https://www.scratchapixel.com/](https://www.scratchapixel.com/)

Rasterizing Curves — Alois Zingl
[https://zingl.github.io/Bresenham.pdf](https://zingl.github.io/Bresenham.pdf)

### Phase 4 — Mathematics Foundation

Estimated duration: 2 weeks

- [ ] Implement a 2D vector.
- [ ] Implement a 3D vector.
- [ ] Implement vector addition and subtraction.
- [ ] Implement scalar multiplication and division.
- [ ] Implement dot product.
- [ ] Implement cross product.
- [ ] Implement vector normalization.
- [ ] Implement a 3×3 matrix.
- [ ] Implement a 4×4 matrix.
- [ ] Implement matrix multiplication.
- [ ] Implement translation matrices.
- [ ] Implement rotation matrices.
- [ ] Implement scaling matrices.
- [ ] Understand coordinate spaces.
- [ ] Understand homogeneous coordinates.
- [ ] Implement perspective projection mathematics.

**Outcome:** A custom mathematics foundation for all 3D engine systems.

**Resources**

3D Math Primer for Graphics and Game Development
[https://gamemath.com/](https://gamemath.com/)

LearnOpenGL — Mathematics
[https://learnopengl.com/Getting-started/Transformations](https://learnopengl.com/Getting-started/Transformations)

Scratchapixel — Mathematics
[https://www.scratchapixel.com/](https://www.scratchapixel.com/)

### Phase 5 — 3D Software Rendering Pipeline

Estimated duration: 3 weeks

- [ ] Understand vertices and triangles.
- [ ] Define a 3D vertex structure.
- [ ] Implement model space.
- [ ] Implement world space.
- [ ] Implement view space.
- [ ] Implement clip space.
- [ ] Implement model transformations.
- [ ] Implement camera transformations.
- [ ] Implement perspective projection.
- [ ] Transform 3D vertices into screen coordinates.
- [ ] Implement triangle rasterization.
- [ ] Implement barycentric coordinates.
- [ ] Implement a depth buffer.
- [ ] Implement depth testing.
- [ ] Implement back-face culling.
- [ ] Implement near-plane clipping.
- [ ] Handle triangles outside the viewport.

**Outcome:** The first functional 3D rendering pipeline, capable of displaying depth-correct 3D geometry using only the CPU.

**Resources**

Scratchapixel — Rendering
[https://www.scratchapixel.com/](https://www.scratchapixel.com/)

Computer Graphics from Scratch
[https://gabrielgambetta.com/computer-graphics-from-scratch/](https://gabrielgambetta.com/computer-graphics-from-scratch/)

TinyRenderer
[https://github.com/ssloy/tinyrenderer](https://github.com/ssloy/tinyrenderer)

### Phase 6 — Materials, Textures & Lighting

Estimated duration: 3 weeks

- [ ] Implement vertex normals.
- [ ] Understand surface normals.
- [ ] Implement flat shading.
- [ ] Implement face normals.
- [ ] Implement directional lighting.
- [ ] Implement ambient lighting.
- [ ] Implement diffuse lighting.
- [ ] Implement specular lighting.
- [ ] Implement material properties.
- [ ] Implement UV coordinates.
- [ ] Load image textures.
- [ ] Implement texture sampling.
- [ ] Implement nearest-neighbor filtering.
- [ ] Implement bilinear filtering.
- [ ] Implement perspective-correct interpolation.
- [ ] Implement basic shadow mapping research.

**Outcome:** 3D objects with materials, textures and basic lighting.

**Resources**

LearnOpenGL — Lighting
[https://learnopengl.com/Lighting/Basic-Lighting](https://learnopengl.com/Lighting/Basic-Lighting)

Scratchapixel — Shading
[https://www.scratchapixel.com/](https://www.scratchapixel.com/)

Physically Based Rendering
[https://pbr-book.org/](https://pbr-book.org/)

### Phase 7 — 3D Model Loading

Estimated duration: 2 weeks

- [ ] Understand the Wavefront OBJ format.
- [ ] Read OBJ files.
- [ ] Parse vertex positions.
- [ ] Parse texture coordinates.
- [ ] Parse vertex normals.
- [ ] Parse face definitions.
- [ ] Handle triangulation.
- [ ] Handle negative OBJ indices.
- [ ] Implement mesh storage.
- [ ] Implement material file parsing (.mtl).
- [ ] Load model textures.
- [ ] Render imported Blender models.
- [ ] Handle invalid model files.
- [ ] Implement basic model resource management.

**Outcome:** Ability to import and render custom 3D models created in Blender or other modeling software.

**Resources**

Wavefront OBJ Format
[https://paulbourke.net/dataformats/obj/](https://paulbourke.net/dataformats/obj/)

Blender Manual
[https://docs.blender.org/manual/en/latest/](https://docs.blender.org/manual/en/latest/)

### Phase 8 — Scene & Entity System

Estimated duration: 2 weeks

- [ ] Create a scene class.
- [ ] Implement entity management.
- [ ] Implement transform components.
- [ ] Implement position.
- [ ] Implement rotation.
- [ ] Implement scale.
- [ ] Implement parent-child relationships.
- [ ] Implement scene object management.
- [ ] Implement camera objects.
- [ ] Implement multiple meshes in a scene.
- [ ] Implement scene updates.
- [ ] Implement scene rendering.
- [ ] Implement basic scene organization.

**Outcome:** A structured 3D world containing multiple objects, cameras and transforms.

### Phase 9 — Input & Camera System

Estimated duration: 1 week

- [ ] Handle keyboard input.
- [ ] Handle mouse input.
- [ ] Implement key states.
- [ ] Implement mouse position tracking.
- [ ] Implement mouse movement.
- [ ] Implement a free-fly camera.
- [ ] Implement camera rotation.
- [ ] Implement camera movement.
- [ ] Implement field of view.
- [ ] Implement camera clipping planes.
- [ ] Implement viewport resizing.
- [ ] Separate input handling from camera logic.

**Outcome:** Interactive 3D navigation and control.

### Phase 10 — Collision Detection & Physics

Estimated duration: 3 weeks

- [ ] Understand collision detection.
- [ ] Implement axis-aligned bounding boxes (AABB).
- [ ] Implement bounding spheres.
- [ ] Implement point collision tests.
- [ ] Implement box-box intersection.
- [ ] Implement sphere-sphere intersection.
- [ ] Implement raycasting.
- [ ] Implement collision detection between entities.
- [ ] Implement collision response.
- [ ] Implement velocity.
- [ ] Implement acceleration.
- [ ] Implement gravity.
- [ ] Implement a fixed physics timestep.
- [ ] Implement basic rigid-body movement.
- [ ] Implement ground collision.

**Outcome:** A basic physics and collision system for interacting 3D objects.

**Resources**

Real-Time Collision Detection
[https://realtimecollisiondetection.net/](https://realtimecollisiondetection.net/)

Game Physics
[https://gafferongames.com/](https://gafferongames.com/)

### Phase 11 — Engine Systems

Estimated duration: 3 weeks

- [ ] Implement an engine lifecycle.
- [ ] Implement initialization and shutdown.
- [ ] Implement a main engine loop.
- [ ] Implement delta time.
- [ ] Implement fixed and variable updates.
- [ ] Implement resource management.
- [ ] Implement asset loading.
- [ ] Implement basic logging.
- [ ] Implement configuration management.
- [ ] Implement scene loading.
- [ ] Implement scene switching.
- [ ] Implement a basic audio system.
- [ ] Implement error handling.
- [ ] Separate engine systems into independent modules.

**Outcome:** A reusable engine architecture capable of running complete applications.

### Phase 12 — Performance & Optimization

Estimated duration: 2 weeks

- [ ] Profile rasterization performance.
- [ ] Profile memory consumption.
- [ ] Optimize framebuffer access.
- [ ] Optimize triangle rasterization.
- [ ] Optimize depth testing.
- [ ] Optimize matrix operations.
- [ ] Reduce unnecessary memory allocations.
- [ ] Investigate CPU cache efficiency.
- [ ] Investigate SIMD optimization.
- [ ] Research SSE2 and AVX2.
- [ ] Implement scalar fallbacks.
- [ ] Optimize model loading.
- [ ] Detect and eliminate memory leaks.
- [ ] Benchmark different scene complexities.
- [ ] Benchmark different resolutions.

**Outcome:** A measured and optimized CPU-based 3D engine.

**Resources**

Agner Fog Optimization Manuals
[https://www.agner.org/optimize/](https://www.agner.org/optimize/)

Intel Intrinsics Guide
[https://www.intel.com/content/www/us/en/docs/intrinsics-guide/index.html](https://www.intel.com/content/www/us/en/docs/intrinsics-guide/index.html)

Valgrind Documentation
[https://valgrind.org/docs/manual/manual.html](https://valgrind.org/docs/manual/manual.html)

### Phase 13 — Cross-Platform Support & Release

Estimated duration: 3+ weeks

- [ ] Finalize the platform abstraction layer.
- [ ] Implement a Windows Win32 backend.
- [ ] Investigate native Wayland support.
- [ ] Implement high-DPI support.
- [ ] Improve input portability.
- [ ] Implement automated tests.
- [ ] Create example applications.
- [ ] Document the public API.
- [ ] Document the rendering pipeline.
- [ ] Create build instructions.
- [ ] Publish performance benchmarks.
- [ ] Prepare the first public release.
- [ ] Release Saze v0.1.

**Outcome:** A documented and distributable CPU-based 3D game engine.

---

## 04 — System Architecture

Application  
↓  
Saze Engine  
↓  
Scene & Entity System  
↓  
Camera, Transform & Mesh Systems  
↓  
3D Rendering Pipeline  
↓  
Triangle Rasterizer  
↓  
Depth Buffer & Framebuffer  
↓  
Platform Presentation Backend  
↓  
X11 / Future Platform Backends  
↓  
Display

**Core architectural decisions**

- CPU-based rendering.
- Custom software rasterizer.
- Custom mathematics implementation.
- Platform-independent rendering logic.
- Platform-specific windowing and presentation.
- Separate scene, renderer, physics and input systems.
- No mandatory GPU APIs.
- No dependency on an existing game engine.

---

## 05 — Project Structure

```text
Saze/
├── CMakeLists.txt
├── run.sh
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
│   │   ├── x11/
│   │   ├── wayland/
│   │   └── win32/
│   ├── scene/
│   ├── physics/
│   ├── input/
│   └── resources/
│
├── examples/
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

- Rendering architecture: CPU-only.
- Dedicated GPU requirement: None.
- Graphics API requirement: None.
- Simple scenes: Target 60 FPS.
- Frame time target: Under 16.67 ms for simple scenes.
- Minimize unnecessary memory allocations.
- Keep framebuffer memory proportional to resolution.
- Support different window dimensions.
- Avoid unnecessary work when the scene is unchanged.

**Development machine**

Acer Predator Helios 300.

**Benchmark metrics**

- Frame rendering time.
- Frames per second.
- CPU utilization.
- Memory consumption.
- Triangle throughput.
- Model loading time.
- Performance at different resolutions.
- Performance with different scene complexities.

---

## 07 — Research & Reference Projects

Study existing rendering engines and graphics implementations to understand their algorithms and architecture.

**TinyRenderer**  
A small software renderer demonstrating the fundamentals of 3D rendering.  
[https://github.com/ssloy/tinyrenderer](https://github.com/ssloy/tinyrenderer)

**Scratchapixel**  
Computer graphics, rendering and mathematics tutorials.  
[https://www.scratchapixel.com/](https://www.scratchapixel.com/)

**Computer Graphics from Scratch**  
A practical introduction to rendering algorithms.  
[https://gabrielgambetta.com/computer-graphics-from-scratch/](https://gabrielgambetta.com/computer-graphics-from-scratch/)

**The Cherno — Game Engine Series**  
Game engine architecture and systems programming.  
[https://www.youtube.com/@TheCherno](https://www.youtube.com/@TheCherno)

**Real-Time Collision Detection**  
Collision detection algorithms and spatial mathematics.  
[https://realtimecollisiondetection.net/](https://realtimecollisiondetection.net/)

**Game Physics**  
Physics simulation and fixed timestep concepts.  
[https://gafferongames.com/](https://gafferongames.com/)

---

## 08 — Research Direction

**Building a CPU-Based 3D Rendering Engine from First Principles**

Investigate how a complete 3D rendering pipeline can be implemented efficiently without relying on GPU graphics APIs.

Potential research areas:

- CPU-based triangle rasterization.
- Efficient depth-buffer implementation.
- Perspective-correct interpolation.
- Memory-efficient framebuffer management.
- CPU cache-aware rendering.
- SIMD-based rasterization.
- Software texture sampling.
- Efficient clipping algorithms.
- CPU-based lighting calculations.
- Performance limitations of software rendering.

The goal is to understand the engineering trade-offs between CPU rendering and conventional GPU-based rendering.

Publish original research only when meaningful, measurable results have been demonstrated.

---

## 09 — Development Principles

- Write implementation code independently.
- Use documentation, books and research papers.
- Understand algorithms before implementing them.
- Avoid AI-generated implementation code.
- Avoid existing graphics APIs.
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

- [x] M1 — Native X11 window.
- [ ] M2 — Framebuffer creation.
- [ ] M3 — First CPU-rendered pixel.
- [ ] M4 — Basic 2D rasterizer.
- [ ] M5 — Custom mathematics library.
- [ ] M6 — First 3D triangle.
- [ ] M7 — Perspective projection.
- [ ] M8 — Depth buffering.
- [ ] M9 — Textured 3D models.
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

**Saze. — Built from pixels to worlds.**