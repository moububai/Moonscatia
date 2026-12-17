//  Copyright 2026 Moububai

#include "IntrinsicSprite.h"

static constexpr std::int32_t s_invalidCut{-1};

IntrinsicSprite::IntrinsicSprite(
        std::shared_ptr<ExtrensicSprite> extrensicSprite) :
        m_totalCuts{static_cast<std::int32_t>(extrensicSprite.get().cuts.size())},
        m_index{},
        m_extrensicSprite{extrensicSprite},
{}

SDL_Texture *IntrinsicSprite::getTexture() {
    if (auto extrensicSprite = m_extrensicSprite.lock()) {
        return extrensicSprite.texture().get();
    }
    return nullptr;
}

//  Trade off of storing 4 byte int or creating a 8 bit shared ptr
void IntrinsicSprite::setNextCut() {
    m_index = (m_index + 1) % m_totalCuts;
}

SDL_Rect IntrinsicSprite::getCut() const {
    if (auto extrensicSprite = m_extrensicSprite.lock()) {
        return extrensicSprite.cuts.at(m_index);
    }
    return SDL_Rect(s_invalidCut, s_invalidCut, s_invalidCut, s_invalidCut);
}

std::int32_t IntrinsicSprite::getTotalCuts() const {
    return m_totalCuts;
}
