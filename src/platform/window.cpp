
#include <saze/platform/window.hpp>

#include <glad/gl.h>
#include <iostream>

namespace Saze {

Window::Window(int width, int height, const std::string& title) {

    // Initialize SDL
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        std::cerr << "SDL initialization failed: "
                  << SDL_GetError() << '\n';
        return;
    }

    sdl_initialized = true;

    // Configure OpenGL
#ifdef __APPLE__
    constexpr int gl_major = 4;
    constexpr int gl_minor = 1;
#else
    constexpr int gl_major = 3;
    constexpr int gl_minor = 3;
#endif

    if (!SDL_GL_SetAttribute(
            SDL_GL_CONTEXT_MAJOR_VERSION, gl_major) ||
        !SDL_GL_SetAttribute(
            SDL_GL_CONTEXT_MINOR_VERSION, gl_minor) ||
        !SDL_GL_SetAttribute(
            SDL_GL_CONTEXT_PROFILE_MASK,
            SDL_GL_CONTEXT_PROFILE_CORE) ||
        !SDL_GL_SetAttribute(
            SDL_GL_DOUBLEBUFFER, 1)) {

        std::cerr << "OpenGL attribute configuration failed: "
                  << SDL_GetError() << '\n';

        shutdown();
        return;
    }

    // Create SDL window
    window = SDL_CreateWindow(
        title.c_str(),
        width,
        height,
        SDL_WINDOW_OPENGL |
        SDL_WINDOW_RESIZABLE |
        SDL_WINDOW_HIGH_PIXEL_DENSITY
    );

    if (!window) {
        std::cerr << "Window creation failed: "
                  << SDL_GetError() << '\n';

        shutdown();
        return;
    }

    // Create OpenGL context
    gl_context = SDL_GL_CreateContext(window);

    if (!gl_context) {
        std::cerr << "OpenGL context creation failed: "
                  << SDL_GetError() << '\n';

        shutdown();
        return;
    }

    // Make context current
    if (!SDL_GL_MakeCurrent(window, gl_context)) {
        std::cerr << "Failed to make OpenGL context current: "
                  << SDL_GetError() << '\n';

        shutdown();
        return;
    }

    // Load OpenGL functions
    if (!gladLoadGL((GLADloadfunc)SDL_GL_GetProcAddress)) {
        std::cerr << "GLAD initialization failed.\n";

        shutdown();
        return;
    }

    update_drawable_size();

    open = true;

    std::cout << "Saze window initialized successfully.\n";
    std::cout << "OpenGL version: "
        << reinterpret_cast<const char*>(glGetString(GL_VERSION))
        << '\n';
}

Window::~Window() {
    shutdown();
}

void Window::shutdown() {

    open = false;

    if (gl_context) {
        SDL_GL_DestroyContext(gl_context);
        gl_context = nullptr;
    }

    if (window) {
        SDL_DestroyWindow(window);
        window = nullptr;
    }

    if (sdl_initialized) {
        SDL_Quit();
        sdl_initialized = false;
    }
}

bool Window::is_open() const {
    return open;
}

void Window::poll_events() {

    SDL_Event event;

    while (SDL_PollEvent(&event)) {

        switch (event.type) {

            case SDL_EVENT_QUIT:
                open = false;
                break;

            case SDL_EVENT_WINDOW_CLOSE_REQUESTED:
                if (window &&
                    event.window.windowID == SDL_GetWindowID(window)) {
                    open = false;
                }
                break;

            case SDL_EVENT_WINDOW_RESIZED:
            case SDL_EVENT_WINDOW_PIXEL_SIZE_CHANGED:

                if (window &&
                    event.window.windowID == SDL_GetWindowID(window)) {
                    update_drawable_size();
                }

                break;
        }
    }
}

void Window::update_drawable_size() {

    if (!window) return;

    SDL_GetWindowSizeInPixels(
        window,
        &drawable_width,
        &drawable_height
    );

    if (gl_context) {
        glViewport(
            0,
            0,
            drawable_width,
            drawable_height
        );
    }
}

void Window::present() {

    if (!window || !gl_context) return;

    glClearColor(0.08f, 0.08f, 0.10f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    SDL_GL_SwapWindow(window);
}

int Window::get_width() const {
    return drawable_width;
}

int Window::get_height() const {
    return drawable_height;
}

}
