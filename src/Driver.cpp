//  Copyright 2026 Moububai

#include "Driver.h"
#include "DriverLoop.h"

#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>


Driver::Driver() :
        m_window{},
        m_loop{new DriverLoop(SDL_QUIT)} {
    m_loop->addWindow(&m_window);
}

void Driver::start() {
    m_loop->loop();
}
