//
// Created by aj on 12/25/25.
//

#ifndef ACTOR_H
#define ACTOR_H

#include <SFML/Graphics.hpp>

#include "./GameWorld.h"

class GameWorld;

class Actor {
public:
    explicit Actor(GameWorld* gw);

    virtual ~Actor() = default;

    virtual void draw(sf::RenderWindow& window) = 0;

    virtual void update(float dt) = 0;

    [[nodiscard]] GameWorld* getWorld() const { return mGameWorld; };
protected:
    GameWorld* mGameWorld = nullptr;
};

class PCI final : public Actor {
public:
    explicit PCI(GameWorld* gw);

    void draw(sf::RenderWindow& window) override;

    void update(float dt) override;
private:
    sf::CircleShape mBody = sf::CircleShape(PCI_RADIUS);

};

class Baseball final : public Actor {
public:
    explicit Baseball(GameWorld* gw);

    void draw(sf::RenderWindow& window) override;

    void update(float dt) override;
private:
    sf::CircleShape mBody = sf::CircleShape(BALL_RADIUS);
};

class StrikeZone final : public Actor {
public:
    explicit StrikeZone(GameWorld* gw);

    void draw(sf::RenderWindow& window) override;

    void update(float dt) override;
private:
    sf::RectangleShape mBody = sf::RectangleShape(sf::Vector2f(SZ_WIDTH, SZ_HEIGHT));
};

#endif //ACTOR_H