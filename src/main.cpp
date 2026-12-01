//  Copyright 2026 Moububai

#include "Driver.h"

#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>
#include <SDL2/SDL_ttf.h>
#include <SDL2/SDL_mixer.h>

enum SdlSignals : int{
    SUCCESS = 0,
    FAILURE = 1,
};

//  Change later
static void initalizeSDL();
static void finalizeSDL();

int main() {
    initalizeSDL();
    Driver driver;

    driver.start();
    finalizeSDL();
    return 0;
}

static void initalizeSDL() {
    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_JOYSTICK |
        SDL_INIT_HAPTIC | SDL_INIT_GAMECONTROLLER | SDL_INIT_AUDIO) < 0) {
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

    if (TTF_Init() == FAILURE) {
        throw std::logic_error("Failed to initalize TTF");
    }
    
    if (Mix_OpenAudio( 44100, MIX_DEFAULT_FORMAT, 2, 2048 ) < 0) {
        throw std::logic_error("Failed to initalize audio");
    }
}

static void finalizeSDL() {
    TTF_Quit();
    IMG_Quit();
    SDL_Quit();
}
