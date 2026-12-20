//  Copyright 2026 Moububai

#include "SpriteFactory.h"

#include <stdexcept>
#include <format>
#include <fstream>

SpriteFactory &SpriteFactory::getInstance() {
    static SpriteFactory instance;
    return instance;
}

void SpriteFactory::clear() noexcept {
    m_sprites.clear();
}

IntrinsicSprite SpriteFactory::createIntrinsicSprite(const std::string &metaData) {
    if (!m_sprites.contains(metaData)) {
        throw std::logic_error(std::format("Call to create intrinsic sprite : {}"
                    "\n\tFile has not been loaded", metaData));
    }
    return IntrinsicSprite(m_sprites[metaData]);
}
