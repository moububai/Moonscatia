//  Copyright 2026 Moububai
#ifndef  EXTRENSIC_SPRITE_H
#define  EXTRENSIC_SRPITE_H

#include "SdlUtils.h"

#include <SDL2/SDL.h>

#include <memory>
#include <vector>

/**
 * Extrensic information for flyweight for sprite data, held in SpriteFactory
 * When wanting to use sprite, IntrincSprite holds pointer to this data.
 *
 * Metadata file must contain sprite texture location and sprite cut details
 */

struct ExtrensicSprite {
    std::unique_ptr<SDL_Texture, decltype(SdlUtils::textureDeleter)>
        texture;
    std::vector<SDL_Rect> cuts;
};
#endif  //  ENXTRENSIC_SPRITE_H
