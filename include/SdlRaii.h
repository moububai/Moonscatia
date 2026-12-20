//  Copyright 2026 Moububai
#ifndef  SDL_RAII_H
#define  SDL_RAII_H

#include <SDL2/SDL.h>

//  Deletion lambdas for smart/unique pointers of SDL objects

namespace SdlUtils {
inline auto textureDeleter = [] (SDL_Texture *texture) {
    if (texture) {
        SDL_DestroyTexture(texture);
    }
};

inline auto surfaceDeleter = [] (SDL_Surface *surface) {
    if (surface) {
        SDL_FreeSurface(surface);
    }
};
}
#endif  //  SDL_RAII_H
