//  Copyright 2026 Moububai
#ifndef  SPRITE_FACTORY_H
#define  SPRITE_FACTORY_H

#include "ExtrensicSprite.h"
#include "IntrinsicSprite.h"

#include <map>
#include <string>

/**
 * Change to SpriteRecord instead to not confuse factory pattern with singleton
 *
 */
class SpriteFactory {
 public:
    static SpriteFactory& getInstance();

    template <typename T>
    void load(T &&metadata, SDL_Renderer *renderer);
    IntrinsicSprite createIntrinsicSprite(const std::string &metadata);
    void clear() noexcept;

    SpriteFactory(const SpriteFactory&) = delete;
    SpriteFactory &operator=(const SpriteFactory&) = delete;
    SpriteFactory(SpriteFactory&&) = delete;
    SpriteFactory &operator=(SpriteFactory&&) = delete;
 private:
    SpriteFactory() = default;
    std::map<std::string, std::shrared_ptr<ExtrensicSprite>> m_sprites;
};
#endif  // SPRITE_FACTORY_H
