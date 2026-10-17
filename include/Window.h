//  Copyright 2026 Moububai
#ifndef  WINDOW_H
#define  WINDOW_H

#include <SDL2/SDL.h>

#include <memory>
#include <utility>
#include <string>
#include <cstdint>
#include <stdexcept>
#include <format>

namespace View {
namespace Utils {
    inline auto sdlDestroyWindow = [](SDL_Window *window) {
        if (window) {
            SDL_DestroyWindow(window); 
        }
    };

    inline auto sdlDestroyRenderer = [](SDL_Renderer *renderer) {
        if (renderer) {
            SDL_DestroyRenderer(renderer);
        }
    };

    template <typename T>
    inline SDL_Window *sdlCreateWindow(T &&name,
            std::int32_t width, std::int32_t height, std::uint32_t flags) {
        auto window = SDL_CreateWindow(std::forward<T>(name),
                SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED,
                width, height, flags);

        if (!window) {
            throw std::logic_error(std::format("SDL Window failed to get created "
                        " with error :\t{}", SDL_GetError()));
        }
        return window;
    }

    inline SDL_Renderer *sdlCreateRenderer(SDL_Window *window, std::uint32_t flags) {
        auto renderer = SDL_CreateRenderer(window, -1, flags);

        if (!renderer) {
            throw std::logic_error(std::format("SDL Renderer failed to get created "
                        " with error :\t{}", SDL_GetError()));
        }
        return renderer;
    }
}
class Window {
 public:
     explicit Window(std::string name = "Moonvania");
     Window(const Window&) = delete;
     Window &operator=(const Window&) = delete;
     Window(Window&&) = delete;
     Window &operator=(Window&&) = delete;
     ~Window() = default;

     SDL_Window *getWindow() noexcept;
     SDL_Renderer *getRenderer() noexcept;

     std::int32_t getWidth() const;
     std::int32_t getHeight() const;
     const std::string &getName() const;

 private:
     std::int32_t m_width{};
     std::int32_t m_height{};
     std::string m_name;
     std::unique_ptr<SDL_Window, decltype(Utils::sdlDestroyWindow)> m_window;
     std::unique_ptr<SDL_Renderer, decltype(Utils::sdlDestroyRenderer)> m_renderer;
};

}

#endif  //  WINDOW_H
