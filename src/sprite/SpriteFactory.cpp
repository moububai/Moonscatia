//  Copyright 2026 Moububai

#include "SpriteFactory.h"

#include <stdexcept>
#include <format>
#include <fstream>

SpriteFactory &SpriteFactory::getInstance() {
    static SpriteFactory instance;
    return instance;
}

template <typename T>
void SpriteFactory::load(T &&metaData, SDL_Renderer *renderer) {
//  Load sprite data
//    Need to have aesprite example json to see how to use,
//    thinking of using nholmann/json
//
//    For now, using temporary 1 sprite image will be loaded
//...

    std::unique_ptr<SDL_Surface, decltype(SdlUtils::surfaceDeleter)>
            surface{IMG_Load(metaData.c_str())};

    if (!surface) {
        throw std::runtime_error(std::format("Could not load file : {}"
                    "\n\tNote: Current Build only supports single image",
                    metaData));
    }

    std::unique_ptr<SDL_Texture, decltype(SdlUtils::textureDelter)>
            texture{SDL_CreateTextureFromSurface(renderer, loadedSurface.get())};

    if (!texture) {
        throw std::logic_error(std::format("Could not create texture for : {}"
                    "\nSDL error : {}", metaData, SDL_GetError()));
    }

    std::shared_ptr<ExtensicSprite> sprite;
    sprite->texture = std::move(texture);
    sprite->cuts.push_back(SDL_Rect(0, 0, surface.get()->w, surface.get()->h));
    
    //  Delete and move data above when returning to work on sprites to support
    //  animation

//  Store sprite data
    m_sprites.insert(std::forward<T>(metaData), sprite);
}

IntrinsicSprite createIntrinsicSprite(const std::string &metaData) {
    if (!m_sprites.contains(metaData) {
        throw std::logic_error(std::format("Call to create intrinsic sprite : {}"
                    "\n\tFile has not been loaded", metaData);
    }
    return m_sprites[metaData];
}

void IntriniscSprite::clear() noexcept {
    m_sprites.clear();
}
