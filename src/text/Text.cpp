//  Copyright 2026 Moububai

#include "Text.h"

#include <stdexcept>

Text::Text(std::string_view text, TTF_Font *font, SDL_Color color,
        std::size_t size, SDL_Renderer *renderer) {
    auto textSurface = std::unique_ptr<SDL_Surface, decltype(surfaceDelter)>
            (TTF_RenderTextSolid(font, text, color));
    if (!textSurface) {
        throw std::logic_error("Failed to load text surface");
    }

    m_textLocation.w = textSurface->w;
    m_textLocation.h = textSurface->h;

    m_text = std::unique_ptr<SDL_Texture, decltype(textureDeleter)>
            (SDL_CreateTextureFromSurface(renderer, textSurface.get()));
}

void Text::render(SDL_Renderer *renderer) {
    if (SDL_RenderCopyEx(renderer, m_text.get(), &m_textLocation,
                nullptr, 0.0, nullptr, SDL_FLIP_NONE) !=
            TextUtils::TEXT_RENDER_SUCCESS) {
        throw std::logic_error(std::fomrat("SDL Failed to render text\n"
                    "SDL Error : {}", SDL_GetError()));
    }
}

void Text::setPosition(std::int32_t x, std::int32_t y) {
    m_textLocation.x = x;
    m_textLocation.y = y;
}

SDL_Texture *getTexture() {
    return m_text.get();
}
