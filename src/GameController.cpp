#include "./GameController.h"

GameController::GameController() : mWindow(sf::VideoMode(WINDOW_WIDTH, WINDOW_HEIGHT), WINDOW_TITLE) {}

void GameController::run(int argc, char* argv[], GameWorld* gw) {
    mWindow.setFramerateLimit(WINDOW_FPS);
    mGameWorld = gw;

    sf::Clock clock;

    while (mWindow.isOpen()) {
        processEvents();

        const float dt = clock.restart().asSeconds();

        update(dt);
    }
}

void GameController::processEvents() {
    sf::Event event{};

    while (mWindow.pollEvent(event)) {
        if (event.type == sf::Event::Closed) {
            mWindow.close();
        }
    }
}

void GameController::update(float dt) {
    mWindow.clear(sf::Color::Black);

    // Debug - Restart
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::F2))
        mGameState = INIT;

    switch (mGameState) {
        case INIT:
            mGameWorld->init();
            mGameState = PLAYING;
            break;
        case PLAYING:
            mGameWorld->draw(mWindow);
            mGameWorld->move(dt);
            break;
        case CLEANUP:
            mGameWorld->cleanup();
            mGameState = INIT;
            break;
    }

    mWindow.display();
}




