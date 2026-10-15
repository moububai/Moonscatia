//  Copyright 2026 Moububai
#ifndef  GAME_LOOP_H
#define  GAME_LOOP_H

class IGameLoop {
 public:
    virtual void loop(SDL_Event exitCondition) = 0;
    virtual void handleTime() = 0;
    virtual void processInput() = 0;
    virtual void update() = 0;
    virtual void render(const double frameDistance) = 0;
 protected:
    IGameLoop() = default;
    virtual ~IGameLoop() = default;
};
#endif  //  GAME_LOOP_H
