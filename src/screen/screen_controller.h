#ifndef SCREEN_CONTROLLER_H
#define SCREEN_CONTROLLER_H

#include <Arduino.h>
#include <Preferences.h>
#include <U8g2lib.h>
#include <MUIU8g2.h>

#include "screen_controller.h"

class ScreenController {
public:
    // Constructor
    ScreenController();

    void initScreen(String screenType);
    void startScreen();
    void drawHomeGraph();
    void startMenu();
    

private:
    void drawMenuGraph();
};

#endif
