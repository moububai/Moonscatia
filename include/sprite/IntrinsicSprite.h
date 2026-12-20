//  Copyright 2026 Moububai
#ifndef  INTRINSIC_SPRITE_H
#define  INTRINSIC_SPRITE_H

#include "ExtrensicSprite.h"

#include <cstdint>
#include <memory>

#include <SDL2/SDL.h>

class IntrinsicSprite {
 public:
    explicit IntrinsicSprite(std::shared_ptr<ExtrensicSprite> extrensicSprite);

    SDL_Texture *getTexture();
    void setNextCut();
    SDL_Rect getCut() const;
    void setCut(std::int32_t index);
    std::int32_t getTotalCuts() const;
 private:
    std::int32_t m_totalCuts{};
    std::int32_t m_index{};
    std::weak_ptr<ExtrensicSprite> m_extrensicSprite;
};
#endif  //  INTRINSIC_SPRITE_H
