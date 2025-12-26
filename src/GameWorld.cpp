#include "./GameWorld.h"

GameWorld::GameWorld() {

}

int GameWorld::init() {
    mPCI  = new PCI(this);
    mBall = new Baseball(this);
    mStrikeZone = new StrikeZone(this);

    return 1;
}

int GameWorld::move(float dt) {
    mBall->update(dt);
    mPCI->update(dt);



    return 1;
}

void GameWorld::cleanup() {

}

void GameWorld::setController(GameController *controller) {
    mGameController = controller;
}

void GameWorld::draw(sf::RenderWindow& window) {
    mPCI->draw(window);
    mBall->draw(window);
    mStrikeZone->draw(window);
}
