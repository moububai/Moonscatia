//  Copyright 2026 Moububai

#include "TextBuilder.h"

static constexpr SDL_Color s_resetColorBlack{255, 255, 255, 255};

void TextBuilder::reset() {
    m_positionX = 0;
    m_positionY = 0;
    m_font = nullptr;
    m_color = s_resetColorBlack;
    m_text = "";
}

TextBuilder &TextBuilder::setFont(TTF_Font *font) {
    m_font = font;
    return *this;
}

TextBuilder &TextBuilder::setText(const std::string text) {
    m_text = text;
    return *this;
}

TextBuilder &TextBuilder::setColor(const SDL_Color color) {
    m_color = color;
    return *this;
}

TextBuilder &TextBuilder::setPosition(const std::int32_t x,
        const std::int32_t y) {
    m_positionX = x;
    m_positionY = y;
    return *this;
}

TextBuilder &TextBuilder::setFontSize(const std::int32_t fontSize) {
    m_fontSize = fontSize;
    return *this;
}

Text TextBuilder::getText(SDL_Renderer *renderer) {
    return Text(m_text, m_font, m_color, m_fontSize, renderer);
}
