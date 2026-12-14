# Saze.

### A from-scratch, cross-platform 3D game engine and standalone editor written in C++.

---

## 01 — Project Vision

Saze is a 3D game engine built from scratch in C++, designed to run natively across Linux, Windows and macOS.

The objective is to understand and implement the fundamental systems behind a 3D game engine and visual editor without relying on commercial game engines or third-party UI libraries.

Instead of writing separate OS-specific windowing backends from scratch, Saze uses SDL as a thin cross-platform layer paired with OpenGL for hardware-accelerated rendering.

On top of the core engine runtime, Saze includes a custom C++ GUI framework and a standalone editor application for managing multiple projects, building levels and exporting playable games.

**Core principles**

- Cross-platform support across Linux, Windows and macOS via SDL.
- Hardware-accelerated 3D and 2D rendering using OpenGL Core.
- Custom C++ GUI library built from scratch with zero external UI frameworks.
- Standalone multi-project editor application alongside a lightweight game runtime.
- Custom mathematics, physics and rendering pipelines.
- Custom 3D model loading.
- Minimal external dependencies.
- Modular engine architecture.
- Understand every system before implementing it.
- No AI-generated implementation code.

---

## 02 — Technology Stack

- Language: C++20
- Build system: CMake + Ninja
- Compiler: GCC / Clang / MSVC
- Editor: VSCodium
- Platform and windowing: SDL3 (Linux, Windows, macOS)
- Graphics API: OpenGL 3.3 / 4.1 Core (via GLAD)
- GUI framework: Custom C++ GUI library built on Saze's 2D renderer
- Mathematics: Custom vector, matrix and quaternion implementation
- Model format: Wavefront OBJ
- Image loading: Custom implementation or minimal image decoder
- Debugging: GDB / LLDB / RenderDoc
- Profiling: Valgrind / Linux perf / Tracy
- Version control: Git & GitHub

**Scope restrictions**

Saze will not depend on:

- Commercial game engines (Unity, Unreal, Godot).
- Third-party GUI frameworks (Qt, Dear ImGui, GTK).
- Heavyweight external physics or scene libraries.

SDL will be restricted strictly to window creation, OS input events, timers, audio and OpenGL context setup. All rendering pipelines, shaders, mathematics, physics, GUI widgets and editor tools will be written in C++.

---

## 03 — Development Roadmap

### Phase 1 — Cross-Platform Window & OpenGL Context

Estimated duration: 1 week

- [ ] Set up development environment.
- [ ] Configure CMake for Linux, Windows and macOS.
- [ ] Initialize SDL and create a cross-platform window.
- [ ] Create an OpenGL 3.3 / 4.1 Core context and load function pointers via GLAD.
- [ ] Display the Saze window.
- [ ] Detect window resizing and high-DPI scaling.
- [ ] Handle window closing and clean shutdown.
- [ ] Separate SDL platform code from engine logic.
- [ ] Create a basic platform abstraction.
- [ ] Understand SDL event handling and window coordinate systems.

**Outcome:** A functioning cross-platform application window with an active OpenGL context serving as the foundation of the engine.

**Resources**

- [SDL3 Documentation](https://wiki.libsdl.org/SDL3/)
- [LearnOpenGL — Creating a Window](https://learnopengl.com/Getting-started/Hello-Window)
- [CMake Tutorial](https://cmake.org/cmake/help/latest/guide/tutorial/index.html)

### Phase 2 — Mathematics Foundation

Estimated duration: 2 weeks

- [ ] Implement a 2D vector.
- [ ] Implement a 3D vector.
- [ ] Implement a 4D vector.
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
- [ ] Implement perspective and orthographic projection mathematics.

**Outcome:** A custom mathematics foundation for all 2D UI and 3D engine systems.

**Resources**

- [3D Math Primer for Graphics and Game Development](https://gamemath.com/)
- [LearnOpenGL — Mathematics](https://learnopengl.com/Getting-started/Transformations)
- [Scratchapixel — Mathematics](https://www.scratchapixel.com/)

### Phase 3 — GPU 2D Batch Renderer

Estimated duration: 2 weeks

- [ ] Understand Vertex Array Objects (VAO), Vertex Buffer Objects (VBO) and Element Buffer Objects (EBO).
- [ ] Write basic 2D vertex and fragment shaders in GLSL.
- [ ] Implement 2D orthographic projection.
- [ ] Implement pixel, line, rectangle, triangle and circle primitives on the GPU.
- [ ] Implement batch rendering to draw thousands of 2D shapes in a single draw call.
- [ ] Implement color interpolation and alpha blending.
- [ ] Implement scissor clipping for viewport and UI boundaries.
- [ ] Implement bitmap or TrueType font atlas rendering.

**Outcome:** A fast hardware-accelerated 2D renderer capable of powering both 2D games and the custom C++ GUI library.

**Resources**

- [LearnOpenGL — Hello Triangle](https://learnopengl.com/Getting-started/Hello-Triangle)
- [LearnOpenGL — Text Rendering](https://learnopengl.com/In-Practice/Text-Rendering)
- [The Cherno — Batch Rendering Series](https://www.youtube.com/@TheCherno)

### Phase 4 — Custom C++ GUI Framework

Estimated duration: 3 weeks

- [ ] Design a base `Widget` class and UI tree structure.
- [ ] Implement UI event routing (mouse hover, click, drag, scroll and keyboard focus).
- [ ] Implement layout containers (vertical stack, horizontal stack, grid, padding and margins).
- [ ] Implement core widgets (buttons, labels, panels, sliders, checkboxes, text inputs and dropdowns).
- [ ] Implement scrollable lists and tree views for editor panels.
- [ ] Implement split-pane and dockable window layouts.
- [ ] Keep the GUI library decoupled so it compiles for both standalone desktop apps and the engine editor.

**Outcome:** A reusable C++ GUI framework built entirely on Saze's 2D renderer.

### Phase 5 — 3D GPU Rendering Pipeline

Estimated duration: 3 weeks

- [ ] Define a 3D vertex structure (position, normal and UV coordinates).
- [ ] Implement model space, world space, view space and clip space transforms.
- [ ] Write 3D vertex and fragment shaders in GLSL.
- [ ] Pass model, view and projection matrices via shader uniforms.
- [ ] Enable hardware depth testing and back-face culling.
- [ ] Implement Framebuffer Objects (FBOs) to render 3D scenes into offscreen textures.
- [ ] Handle viewport resizing cleanly.

**Outcome:** A functional hardware-accelerated 3D rendering pipeline capable of rendering depth-correct 3D geometry into both windows and editor viewports.

**Resources**

- [LearnOpenGL — Coordinate Systems](https://learnopengl.com/Getting-started/Coordinate-Systems)
- [LearnOpenGL — Framebuffers](https://learnopengl.com/Advanced-OpenGL/Framebuffers)
- [Scratchapixel — Rendering](https://www.scratchapixel.com/)

### Phase 6 — Materials, Textures & Lighting

Estimated duration: 3 weeks

- [ ] Implement vertex normals and surface normal transformations.
- [ ] Implement directional lighting.
- [ ] Implement ambient lighting.
- [ ] Implement diffuse lighting.
- [ ] Implement specular lighting (Phong and Blinn-Phong).
- [ ] Implement multiple point lights.
- [ ] Implement material properties.
- [ ] Implement UV coordinates.
- [ ] Load image textures and upload them to OpenGL.
- [ ] Implement texture sampling, mipmaps, nearest-neighbor filtering and bilinear filtering.
- [ ] Implement shadow mapping.

**Outcome:** 3D objects with materials, textures, shadows and dynamic lighting.

**Resources**

- [LearnOpenGL — Basic Lighting](https://learnopengl.com/Lighting/Basic-Lighting)
- [LearnOpenGL — Textures](https://learnopengl.com/Getting-started/Textures)
- [LearnOpenGL — Shadow Mapping](https://learnopengl.com/Advanced-Lighting/Shadows/Shadow-Mapping)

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
- [ ] Implement GPU mesh storage (VAO/VBO/EBO wrappers).
- [ ] Implement material file parsing (`.mtl`).
- [ ] Load model textures.
- [ ] Render imported Blender models.
- [ ] Handle invalid model files.
- [ ] Implement basic model resource management.

**Outcome:** Ability to import and render custom 3D models created in Blender or other modeling software.

**Resources**

- [Wavefront OBJ Format](https://paulbourke.net/dataformats/obj/)
- [Blender Manual](https://docs.blender.org/manual/en/latest/)

### Phase 8 — Scene & Entity System

Estimated duration: 2 weeks

- [ ] Create a scene class.
- [ ] Implement entity management.
- [ ] Implement transform components.
- [ ] Implement position, rotation and scale.
- [ ] Implement parent-child relationships.
- [ ] Implement scene object management.
- [ ] Implement camera objects.
- [ ] Implement multiple meshes in a scene.
- [ ] Implement scene updates and rendering.
- [ ] Implement scene serialization (saving and loading scenes to disk).

**Outcome:** A structured 3D world containing multiple objects, cameras, transforms and saveable scene files.

### Phase 9 — Input & Camera System

Estimated duration: 1 week

- [ ] Handle keyboard input via SDL.
- [ ] Handle mouse input via SDL.
- [ ] Handle gamepad input via SDL.
- [ ] Implement key and button state tracking.
- [ ] Implement mouse position and delta movement tracking.
- [ ] Implement a free-fly editor camera.
- [ ] Implement camera rotation and movement.
- [ ] Implement field of view and clipping planes.
- [ ] Separate input handling from camera logic.

**Outcome:** Interactive 3D navigation and control across devices.

### Phase 10 — Collision Detection & Physics

Estimated duration: 3 weeks

- [ ] Understand collision detection.
- [ ] Implement axis-aligned bounding boxes (AABB).
- [ ] Implement bounding spheres.
- [ ] Implement point collision tests.
- [ ] Implement box-box intersection.
- [ ] Implement sphere-sphere intersection.
- [ ] Implement raycasting (for gameplay and mouse-picking objects in the editor).
- [ ] Implement collision detection between entities.
- [ ] Implement collision response.
- [ ] Implement velocity, acceleration and gravity.
- [ ] Implement a fixed physics timestep.
- [ ] Implement basic rigid-body movement.
- [ ] Implement ground collision.

**Outcome:** A basic physics and collision system for interacting 3D objects and editor selection.

**Resources**

- [Real-Time Collision Detection](https://realtimecollisiondetection.net/)
- [Game Physics](https://gafferongames.com/)

### Phase 11 — Engine Systems & Standalone Runtime

Estimated duration: 3 weeks

- [ ] Implement an engine lifecycle.
- [ ] Implement initialization and shutdown.
- [ ] Implement a main engine loop.
- [ ] Implement delta time.
- [ ] Implement fixed and variable updates.
- [ ] Implement resource management and asset loading.
- [ ] Implement basic logging.
- [ ] Implement configuration management.
- [ ] Implement scene loading and switching.
- [ ] Implement an audio system using SDL audio.
- [ ] Implement dynamic game logic loading (C++ shared libraries or scripting).
- [ ] Implement error handling.
- [ ] Separate engine runtime from editor tooling.

**Outcome:** A reusable engine runtime capable of running complete games independently of the editor.

### Phase 12 — Saze Editor & Multi-Project Hub

Estimated duration: 4 weeks

- [ ] Build the standalone Saze Editor executable using the custom C++ GUI library.
- [ ] Create a Project Hub to create, open and manage multiple game projects.
- [ ] Define a project file format (`.sazeproj`) and folder layout (assets, scenes, scripts).
- [ ] Embed the live OpenGL 3D viewport inside a GUI panel using Framebuffer Objects.
- [ ] Build a Scene Hierarchy panel to add, delete and parent entities.
- [ ] Build a Component Inspector panel to edit transforms, lights and materials in real time.
- [ ] Build an Asset Browser panel to inspect models, textures and scenes.
- [ ] Implement raycast click-to-select and 3D transform gizmos in the viewport.
- [ ] Implement Play, Pause and Stop modes to test games inside the editor.
- [ ] Implement a Build / Export pipeline that packages a project with the standalone runtime.

**Outcome:** A standalone Unity/Unreal-style application to create, edit and export multiple projects.

### Phase 13 — Optimization, Cross-Platform Verification & Release

Estimated duration: 3+ weeks

- [ ] Profile GPU draw calls, shader execution and CPU frame times.
- [ ] Optimize 2D and 3D batching.
- [ ] Implement frustum culling.
- [ ] Reduce unnecessary per-frame memory allocations.
- [ ] Detect and eliminate memory leaks.
- [ ] Verify builds and high-DPI rendering on Linux, Windows and macOS.
- [ ] Implement automated tests.
- [ ] Create example projects inside the Saze Editor.
- [ ] Document the public engine API, GUI library and editor workflow.
- [ ] Create build instructions for all three operating systems.
- [ ] Prepare the first public release.
- [ ] Release Saze v0.1.

**Outcome:** A documented, cross-platform 3D game engine and editor ready for public release.

---

## 04 — System Architecture

**Core architectural decisions**

- Shared SDL platform layer powers both the GUI library and the game engine.
- Hardware-accelerated OpenGL Core profile for cross-platform 2D and 3D rendering.
- Custom mathematics implementation.
- Platform-independent rendering and scene logic.
- Decoupled C++ GUI framework usable in standalone apps and inside the editor.
- Offscreen OpenGL framebuffers to render the 3D world inside editor GUI panels.
- Separate standalone game runtime free of editor overhead.

---

## 05 — Project Structure

The project structure is planned and will be documented as the corresponding systems are developed.

---

## 06 — Performance Targets

These are initial engineering targets, not measured results.

- Rendering architecture: Hardware-accelerated via OpenGL 3.3 / 4.1 Core.
- Platform support: Linux, Windows and macOS.
- Simple scenes: Target 120+ FPS in standalone builds, 60+ FPS in editor viewports.
- Frame time target: Under 16.67 ms in editor mode, under 8.33 ms in standalone mode.
- UI rendering overhead: Under 1 ms per frame via 2D batching.
- Memory management: Minimize unnecessary per-frame heap allocations.
- Window handling: Support dynamic resizing and high-DPI displays across all OSes.

**Development machine**

Acer Predator Helios 300.

**Benchmark metrics**

- Frame rendering time.
- Frames per second.
- GPU draw call count.
- CPU and GPU utilization.
- Memory consumption.
- Triangle throughput.
- Model and project loading time.
- Performance at different resolutions and scene complexities.

---

## 07 — Research & Reference Projects

Study existing rendering engines, graphics tutorials and editor architectures to understand their algorithms and design.

**LearnOpenGL**

Modern OpenGL graphics programming, shaders, lighting and framebuffers.

[https://learnopengl.com/](https://learnopengl.com/)

**SDL3 Wiki**

Cross-platform windowing, input handling, OpenGL context setup and audio.

[https://wiki.libsdl.org/SDL3/](https://wiki.libsdl.org/SDL3/)

**Scratchapixel**

Computer graphics, rendering and mathematics tutorials.

[https://www.scratchapixel.com/](https://www.scratchapixel.com/)

**The Cherno — Game Engine Series**

Game engine architecture, batch rendering, framebuffers and editor design.

[https://www.youtube.com/@TheCherno](https://www.youtube.com/@TheCherno)

**3D Math Primer for Graphics and Game Development**

Vectors, matrices, coordinate spaces and transformations.

[https://gamemath.com/](https://gamemath.com/)

**Real-Time Collision Detection**

Collision detection algorithms and spatial mathematics.

[https://realtimecollisiondetection.net/](https://realtimecollisiondetection.net/)

**Game Physics**

Physics simulation and fixed timestep concepts.

[https://gafferongames.com/](https://gafferongames.com/)

---

## 08 — Research Direction

### Building a Modular 3D Game Engine, Custom GUI & Visual Editor from First Principles

Investigate how a complete 3D engine, custom GUI toolkit and multi-project editor can share a single low-level rendering and platform foundation without third-party UI or engine frameworks.

**Potential research areas**

- Batched 2D GPU rendering for responsive custom GUI widgets.
- Font atlas generation and crisp text rendering in OpenGL.
- Layout solver algorithms for resizable editor panels.
- Offscreen framebuffer rendering for interactive 3D editor viewports.
- Raycast-based 3D object picking and transform gizmos.
- Scene serialization and multi-project asset pipelines.
- Cross-platform dynamic library hot-reloading for game scripts.

---

## 09 — Development Principles

- Write implementation code independently.
- Use documentation, books and research papers.
- Understand algorithms before implementing them.
- Avoid AI-generated implementation code.
- Avoid third-party game engines and external GUI frameworks.
- Keep SDL and OpenGL isolated behind clean internal abstractions.
- Build systems incrementally.
- Avoid premature optimization.
- Measure performance instead of assuming it.
- Keep rendering, GUI, editor and platform code separate.
- Commit completed milestones.
- Document important architectural decisions.
- Prioritize correctness before performance.

---

## 10 — Release Milestones

- [ ] M1 — Cross-platform SDL window with OpenGL context.
- [ ] M2 — Custom mathematics library.
- [ ] M3 — Hardware-accelerated 2D batch renderer.
- [ ] M4 — Font rendering and core C++ GUI widgets.
- [ ] M5 — Standalone C++ GUI app running on Linux, Windows and macOS.
- [ ] M6 — First 3D triangle in OpenGL.
- [ ] M7 — Perspective projection and depth buffering.
- [ ] M8 — Textured and lit 3D models.
- [ ] M9 — Offscreen framebuffer rendering (3D viewport inside GUI).
- [ ] M10 — OBJ model importing.
- [ ] M11 — Camera, scene hierarchy and serialization.
- [ ] M12 — Raycasting and collision detection.
- [ ] M13 — Basic physics and fixed timestep.
- [ ] M14 — Audio system and standalone runtime executable.
- [ ] M15 — Saze Editor with Project Hub, Hierarchy, Inspector and Play Mode.
- [ ] M16 — Project export pipeline into standalone game builds.
- [ ] M17 — Cross-platform verification and performance benchmarks.
- [ ] M18 — Saze v0.1 public release.

---

**Saze. — Built from pixels to worlds.**