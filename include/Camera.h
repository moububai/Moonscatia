//  Copyright 2026 Moububai
#ifndef  CAMERA_H
#define  CAMERA_H

#include "Coordinates.h"

#include <SDL2/SDL.h>
#include <cstdint>

class Camera {
 public:
    Camera(const SDL_Rect viewport, SDL_Renderer *renderer);
    void setWorldPosition(const Cartesian::Vector<std::int32_t, 2> worldPosition);
    const Cartesian::Vector<std::int32_t, 2> getWorldPosition() const;
    void move(Cartesian::Vector<std::int32_t, 2> direction);
    void activate();
    bool contains(SDL_Rect rect) {return true;} //  Implement later with moving
                                                //  maps
    SDL_Renderer *getRenderer() noexcept;
 private:
    Cartesian::Vector<std::int32_t, 2> m_worldPosition{};
    SDL_Renderer *m_renderer{};
    SDL_Rect m_viewport;
};
#endif  //  CAMERA_H
