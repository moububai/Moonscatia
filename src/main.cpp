//  Copyright 2026 Moububai

#include "Driver.h"

#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>

//  Change later
static void initalizeSDL();


int main() {
    initalizeSDL();
    Driver driver;

    driver.start();
    return 0;
}

static void initalizeSDL() {
    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_JOYSTICK |
        SDL_INIT_HAPTIC | SDL_INIT_GAMECONTROLLER) < 0) {
        throw std::logic_error(std::string("Graphics :\tFailed to set"
                    " SDL_Init\n\t") + SDL_GetError());
    }

    if (!SDL_SetHint(SDL_HINT_RENDER_SCALE_QUALITY, "1")) {
        throw std::logic_error(std::string("Graphics :\tFailed to set" 
                    " SDL_SetHint\n\t") + SDL_GetError());
    }

    if (!(IMG_Init(IMG_INIT_PNG) & IMG_INIT_PNG)) {
        throw std::logic_error(std::string("Graphics :\tFailed to set"
                    " IMG_INIT\n\t") + SDL_GetError());
    }
}

