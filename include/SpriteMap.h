//  Copyright 2026 Moububai

#include <cstdint>
#include <cstdlib>
#include <forward_list>
#include <stdexcept>
#include <iostream>

#include <SDL2/SDL.h>

/**
 * Flyweight : intrinsic information about a 2D-Sprite Map.
 *
 * SpriteMap holds the full contents of a sprite and a list of 
 * sprite indicies rectangles
 * 
 *
 * Current version is just a block sprite with extrinsic data. Will change
 * when working on sprites later
 */
class SpriteMap {
 public:
    SpriteMap(std::int32_t width, std::int32_t height) :
        m_sprite{0, 0, width, height},
        m_color{std::rand() % 255, std::rand() % 255, std::rand() % 255, 255}
    {}

    void setPosition(std::int32_t x, std::int32_t y) {
        m_sprite.x = x;
        m_sprite.y = y;
    }

    void drawSprite(SDL_Renderer *renderer) {
        std::cout << "Drawing Rect : " << m_sprite.x << ", " << m_sprite.y << std::endl;
        if (SDL_SetRenderDrawColor(renderer, m_color.r, m_color.g,
                    m_color.b, m_color.a) < 0) {
            throw std::logic_error("Sprite failed call to set draw color");
        }
        if (SDL_RenderFillRect(renderer, &m_sprite) < 0) {
            throw std::logic_error("Sprite failed to fill rectangle");
        }
    }

 private:
    SDL_Rect m_sprite{};
    SDL_Color m_color{};
};
