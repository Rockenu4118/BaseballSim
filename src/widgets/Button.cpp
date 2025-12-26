#include "Button.h"

Button::Button(const std::string& text) {
    constexpr float width = 200.f;
    constexpr float height = 100.f;

    mFont = getFont();

    mShape.setSize(sf::Vector2f(width, height));
    mShape.setFillColor(sf::Color(50, 50, 50));
    mShape.setOrigin(width / 2.f, height / 2.f);
    constexpr float posX = WINDOW_WIDTH / 2.f;
    constexpr float posY = WINDOW_HEIGHT / 2.f;
    mShape.setPosition(posX, posY);

    mLabel.setFont(mFont);
    mLabel.setString(text);
    mLabel.setCharacterSize(24);
    mLabel.setFillColor(sf::Color::White);
    const sf::FloatRect labelBounds = mLabel.getLocalBounds();
    mLabel.setOrigin(labelBounds.left + labelBounds.width / 2.f, labelBounds.top + labelBounds.height / 2.f);
    mLabel.setPosition(posX, posY);
};
