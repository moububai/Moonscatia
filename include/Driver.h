//  Copyright 2026 Moububai
#ifndef  DRIVER_H
#define  DRIVER_H

#include "Window.h"
#include "IGameLoop.h"
#include "DriverLoop.h"
#include "Player.h"

class Driver {
 public:
    Driver();
    void start();
 private:
    View::Window m_window;
    std::unique_ptr<IGameLoop> m_loop;
    Player m_testPlayer;
};
#endif  //  DRIVER_H
