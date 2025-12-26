//
// Created by aj on 12/25/25.
//

#ifndef GAME_WORLD_H
#define GAME_WORLD_H

#include "./GameController.h"
#include "Actor.h"

class GameController;
class PCI;
class Baseball;
class StrikeZone;

class GameWorld {
public:
    GameWorld();

    ~GameWorld();

    int init();

    int move(float dt);

    void cleanup();

    void setController(GameController* controller);

    GameController* getController() { return mGameController; };

    void draw(sf::RenderWindow& window);






private:
    float mGameTime = 0.f;

    PCI* mPCI = nullptr;

    Baseball* mBall = nullptr;

    GameController* mGameController = nullptr;

    StrikeZone* mStrikeZone = nullptr;


};

#endif //GAME_WORLD_H