#include "./Actor.h"

Actor::Actor(GameWorld *gw) {
    mGameWorld = gw;
}

PCI::PCI(GameWorld *gw) : Actor(gw) {
    mBody.setFillColor(sf::Color::Transparent);
    mBody.setOutlineThickness(4);
    mBody.setOutlineColor(sf::Color::White);
    mBody.setPosition(WINDOW_WIDTH / 2.f - mBody.getRadius(), WINDOW_HEIGHT / 2.f - mBody.getRadius());
    // mBody.setScale(1.25f, 0.85f);
}

void PCI::draw(sf::RenderWindow& window) {
    window.draw(mBody);
}

void PCI::update(float dt) {
    sf::Vector2i mPos = sf::Mouse::getPosition(mGameWorld->getController()->window());
    const auto x = static_cast<float>(mPos.x) - PCI_RADIUS;
    const auto y = static_cast<float>(mPos.y) - PCI_RADIUS;



    mBody.setPosition(x, y);




}

Baseball::Baseball(GameWorld *gw) : Actor(gw) {
    mBody.setFillColor(sf::Color::White);
    mBody.setPosition(550 - BALL_RADIUS, 200);

}

void Baseball::draw(sf::RenderWindow& window) {
    window.draw(mBody);
}

void Baseball::update(float dt) {}

StrikeZone::StrikeZone(GameWorld *gw) : Actor(gw) {
    mBody.setFillColor(sf::Color::Transparent);
    mBody.setOutlineThickness(3);
    mBody.setOutlineColor(sf::Color::White);
    mBody.setPosition(WINDOW_WIDTH / 2.f - (SZ_WIDTH / 2.f), WINDOW_HEIGHT / 2.f);
}

void StrikeZone::draw(sf::RenderWindow& window) {
    window.draw(mBody);
}

void StrikeZone::update(float dt) {

}


