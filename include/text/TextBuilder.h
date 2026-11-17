//  Copyright 2026 Moububai
#ifndef  TEXT_BUILDER_H
#define  TEXT_BUILDER_H

#include "Text.h"

#include <string>
#include <cstdint>

#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>

class TextBuilder {
 public:
    TextBuilder() = default;
    void reset();
    TextBuilder &setFont(TTF_Font *font);
    TextBuilder &setText(const std::string text);
    TextBuilder &setColor(const SDL_Color color);
    TextBuilder &setPosition(const std::int32_t x, const std::int32_t y);
    TextBuilder &setFontSize(const std::int32_t fontSize);
    Text getText(SDL_Renderer *renderer);

    TextBuilder(const TextBuilder&) = delete;
    TextBuilder &operator=(const TextBuilder&) = delete;
    TextBuilder(TextBuilder&&) = delete;
    TextBuilder &operator=(TextBuilder&&) = delete;
 private:
    std::int32_t m_positionX{};
    std::int32_t m_positionY{};
    std::int32_t m_fontSize{};
    TTF_Font *m_font{};
    SDL_Color m_color{};
    std::string m_text;
};
#endif  //  TEXT_BUILDER_H
