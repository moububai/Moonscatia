//  Copyright 2026 Moububai
#ifndef  TEXT_H
#define  TEXT_H

#include "Font.h"
#include "Rendable.h"

#include <string_view>
#include <cstddef>
#include <cstdint>

#include <SDL2/SDL.h>

namespace TextUtils {
auto textureDeleter = [] (SDL_Texture *texture) {
    if (texture) {
        SDL_DestroyTexture(texture);
    }
};

auto surfaceDelter = [] (SDL_Surface *surface) {
    if (surface) {
        SDL_FreeSurface(surface);
    }
};

enum SdlErrorCode : std::int32_t {
    TEXT_RENDER_SUCCESS = 0,
};
}


class Text : public Rendable {
 public:
    Text(std::string_view text, TTF_Font *font, SDL_Color color,
            std::size_t size, SDL_Renderer *renderer);
    void render(SDL_Renderer *renderer) override;
    void setPosition(std::int32_t x, std::int32_t y);
    SDL_Texture *getTexture();
 private:
    std::unique_ptr<SDL_Texture, decltype(TextUtils::textureDeleter)> m_text;
    SDL_Rect m_textLocation;
};
    #endif  //  TEXT_H
