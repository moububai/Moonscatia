//  Copyright 2026 Moububai
#ifndef  RENDABLE_H
#define  RENDABLE_H

#include <memory>

#include <SDL2/SDL.h>

#include "IntrinsicSprite.h"

class RenderVisitor;

class Rendable {
 public:
    virtual void render(RenderVisitor &visitor) = 0;
    virtual SDL_Texture *getTexture() = 0;
    virtual SDL_Rect getLocation() = 0;
    virtual void setSprite(IntrinsicSprite sprite) = 0;
    virtual double getAngle() {return 0.0};
    virtual ~Rendable() = default;

    Rendable(const Rendable&) = default;
    Rendable &opeartor=(const Rendable&) = default;
    Rendable(Rendable&&) = default;
    Rendable &operator=(Rendable&&) = default;
 protected:
    Rendable() = default;
};
#endif  //  RENDABLE_H
