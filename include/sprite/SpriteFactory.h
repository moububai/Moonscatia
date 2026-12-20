//  Copyright 2026 Moububai
#ifndef  SPRITE_FACTORY_H
#define  SPRITE_FACTORY_H

#include "ExtrensicSprite.h"
#include "IntrinsicSprite.h"

#include <map>
#include <string>
#include <format>
#include <stdexcept>
#include <iostream>

#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>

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
    std::map<std::string, std::shared_ptr<ExtrensicSprite>> m_sprites;
};


template <typename T>
inline void SpriteFactory::load(T &&metaData, SDL_Renderer *renderer) {
//  Load sprite data
//    Need to have aesprite example json to see how to use,
//    thinking of using nholmann/json
//
//    For now, using temporary 1 sprite image will be loaded
//...

    std::cout << "Loading sprite" << std::endl;
    std::unique_ptr<SDL_Surface, decltype(SdlUtils::surfaceDeleter)>
            surface{IMG_Load(metaData.c_str())};

    if (!surface) {
        throw std::runtime_error(std::format("Could not load file : {}"
                    "\n\tNote: Current Build only supports single image",
                    metaData));
    }

    std::unique_ptr<SDL_Texture, decltype(SdlUtils::textureDeleter)>
            texture{SDL_CreateTextureFromSurface(renderer, surface.get())};

    if (!texture) {
        throw std::logic_error(std::format("Could not create texture for : {}"
                    "\nSDL error : {}", metaData, SDL_GetError()));
    }


    auto sprite = std::make_shared<ExtrensicSprite>();
    sprite->texture = std::move(texture);
    sprite->cuts.push_back(SDL_Rect(0, 0, surface.get()->w, surface.get()->h));
    
    //  Delete and move data above when returning to work on sprites to support
    //  animation

    std::cout << "Sprite loaded" << std::endl;
//  Store sprite data
    m_sprites.insert({std::forward<T>(metaData), sprite});
}
#endif  // SPRITE_FACTORY_H
