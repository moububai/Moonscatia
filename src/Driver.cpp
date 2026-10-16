//  Copyright 2026 Moububai

#include <SDL2/SDL.h>

Driver::Driver() :
        m_window{},
        m_loop{new DriverLoop(SDL_QUIT)} {
    m_loop->addWindow(m_window.get());
}

Driver::start() {
    m_loop->loop();
}
