
#include <saze/platform/window.hpp>

int main() {

    Saze::Window window(
        1280,
        720,
        "Saze."
    );

    if (!window.is_open()) {
        return 1;
    }

    while (window.is_open()) {

        window.poll_events();

        window.present();

        SDL_Delay(1);
    }

    return 0;
}
