//  Copyright 2026 Moububai

#include "Driver.h"
#include "SpriteFactory.h"

#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>


Driver::Driver() :
        m_window{},
        m_loop{new DriverLoop(SDL_QUIT)} {
    SpriteFactory &factory = SpriteFactory::getInstance();
    std::string playerSprite{"./resources/sprites/player.png"};
    factory.load(playerSprite, m_window.getRenderer());

    static Player player(factory.createIntrinsicSprite(playerSprite));
    m_loop->addWindow(&m_window);
    m_loop->addEntity(&player);
}

void Driver::start() {
    m_loop->loop();
}
