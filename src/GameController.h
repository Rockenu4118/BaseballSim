//
// Created by aj on 12/25/25.
//

#ifndef GAME_CONTROLLER_H
#define GAME_CONTROLLER_H

#include <SFML/Graphics.hpp>

#include "./consts.h"
#include "./GameWorld.h"

class GameWorld;

enum GameState : int {
    INIT,
    PLAYING,
    CLEANUP
};

class GameController {
public:
    GameController();

    void run(int argc, char* argv[], GameWorld* gw);

    void processEvents();

    void update(float dt);

    sf::RenderWindow& window() { return mWindow; };

private:
    sf::RenderWindow mWindow;

    GameWorld* mGameWorld = nullptr;

    GameState mGameState = INIT;
};

#endif //GAME_CONTROLLER_H