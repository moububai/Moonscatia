//  Copyright 2026 Moububai

#include "Text.h"

#include <stdexcept>
#include <format>

Text::Text(const std::string &text, TTF_Font *font, SDL_Color color,
        std::size_t size, SDL_Renderer *renderer) {
    auto textSurface = std::unique_ptr<SDL_Surface, decltype(TextUtils::surfaceDelter)>
            (TTF_RenderText_Solid(font, text.c_str(), color));
    if (!textSurface) {
        throw std::logic_error("Failed to load text surface");
    }

    m_textLocation.w = textSurface->w;
    m_textLocation.h = textSurface->h;

    m_text = std::unique_ptr<SDL_Texture, decltype(TextUtils::textureDeleter)>
            (SDL_CreateTextureFromSurface(renderer, textSurface.get()));
}

void Text::render(SDL_Renderer *renderer) {
    if (SDL_RenderCopyEx(renderer, m_text.get(), &m_textLocation,
                &m_textLocation, 0.0, nullptr, SDL_FLIP_NONE) !=
            TextUtils::TEXT_RENDER_SUCCESS) {
        throw std::logic_error(std::format("SDL Failed to render text\n"
                    "SDL Error : {}", SDL_GetError()));
    }
}

void Text::setPosition(std::int32_t x, std::int32_t y) {
    m_textLocation.x = x;
    m_textLocation.y = y;
}

SDL_Texture *Text::getTexture() {
    return m_text.get();
}
