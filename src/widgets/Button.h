#ifndef BUTTON_H
#define BUTTON_H
#include <SFML/Graphics.hpp>
#include "../Utils.h"
#include "../Consts.h"

class Button {
public:
    explicit Button(const std::string& text);

    sf::FloatRect getGlobalBounds() const { return mShape.getGlobalBounds(); }

    void setSize(const sf::Vector2f& size) {
        mShape.setOrigin(size.x / 2.f, size.y / 2.f);
        mShape.setSize(size);
    };

    void setFontSize(const unsigned int size) { mLabel.setCharacterSize(size); }

    void setPosition(const float x, const float y) { mShape.setOrigin(mShape.getSize().x / 2.f, mShape.getSize().y / 2.f); mShape.setPosition(x, y); mLabel.setPosition(x, y); }

    void setBackgroundColor(const sf::Color& color) { mShape.setFillColor(color); }

    void setForegroundColor(const sf::Color& color) { mLabel.setFillColor(color); }

    void draw(sf::RenderWindow& window) const {
        window.draw(mShape);
        window.draw(mLabel);
    }

private:
    sf::RectangleShape mShape;
    sf::Font           mFont;
    sf::Text           mLabel;
};

#endif //BUTTON_H
