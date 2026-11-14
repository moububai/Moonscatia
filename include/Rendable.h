//  Copyright 2026 Moububai
#ifndef  RENDABLE_H
#define  RENDABLE_H

#include <SDL2/SDL.h>

//  Will need to make a camera object later on
class Rendable {
 public:
    virtual void render(SDL_Renderer *renderer) = 0;
    virtual ~Rendable() = default;
 protected:
    Rendable() = default;
};
#endif  //  RENDABLE_H
