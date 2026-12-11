#include <X11/Xlib.h>
#include <X11/Xutil.h>

#include <iostream>

int main()
{
    Display* display = XOpenDisplay(nullptr);

    if (!display)
    {
        std::cerr << "Failed to connect to X server\n";
        return 1;
    }

    int screen = DefaultScreen(display);
    Window root = RootWindow(display, screen);

    int width = 800;
    int height = 600;

    Window window = XCreateSimpleWindow(display, root, 100, 100, width, height, 1, BlackPixel(display, screen), WhitePixel(display, screen));

    XStoreName(display, window, "Saze.");

    XSelectInput(display, window, ExposureMask | StructureNotifyMask | KeyPressMask | ButtonPressMask);

    XMapWindow(display, window);
    XFlush(display);

    bool running = true;

    while (running)
    {
        XEvent event;   
        XNextEvent(display, &event);

        if (event.type == ConfigureNotify)
        {
            width = event.xconfigure.width;
            height = event.xconfigure.height;

            std::cout << "Window size: " << width << "x" << height << '\n';
        }
    }

    XDestroyWindow(display, window);
    XCloseDisplay(display);

    return 0;
}