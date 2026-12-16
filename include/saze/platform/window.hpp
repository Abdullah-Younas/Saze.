
#pragma once

#include <SDL3/SDL.h>
#include <string>

namespace Saze {

class Window {
public:
    Window(int width, int height, const std::string& title);
    ~Window();

    Window(const Window&) = delete;
    Window& operator=(const Window&) = delete;

    bool is_open() const;
    void poll_events();
    void present();

    int get_width() const;
    int get_height() const;

private:
    void update_drawable_size();
    void shutdown();

    SDL_Window* window = nullptr;
    SDL_GLContext gl_context = nullptr;

    bool open = false;
    bool sdl_initialized = false;

    int drawable_width = 0;
    int drawable_height = 0;
};

}
