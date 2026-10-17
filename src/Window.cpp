//  Copyright 2026 Moububai

#include "Window.h"

//  Class class to dynamically get width, and height

namespace View {
Window::Window(std::string name) :
        m_width{1920},  //  Change later system config file?
        m_height{1080}, //  All the following
        m_name{name},  //  But past this should be fine
        m_window{Utils::sdlCreateWindow(name.c_str(), m_width, m_height, SDL_WINDOW_SHOWN),
                 Utils::sdlDestroyWindow},
        m_renderer{Utils::sdlCreateRenderer(m_window.get(),
                SDL_RENDERER_ACCELERATED | SDL_RENDERER_PRESENTVSYNC),
                Utils::sdlDestroyRenderer}
{}

SDL_Window *Window::getWindow() noexcept {
    return m_window.get();
}

SDL_Renderer *Window::getRenderer() noexcept {
    return m_renderer.get();
}

std::int32_t Window::getWidth() const {
    return m_width;
}

std::int32_t Window::getHeight() const {
    return m_height;
}

const std::string &Window::getName() const {
    return m_name;
}
}
