#ifndef TEXTFIELD_H
#define TEXTFIELD_H
#include <SFML/Graphics.hpp>

#include "../Consts.h"
#include "../Utils.h"


class TextField {
public:
    explicit TextField(const std::string& placeholder);

    sf::FloatRect getGlobalBounds() const { return mBox.getGlobalBounds(); }

    void setFocusFalse() { mFocused = false; }

    void setFocusTrue() { mFocused = true; }

    bool getToggleStatus() const { return mFocused; }

    std::string getText() const { return mText.getString(); }

    void setText(const std::string& text) { mText.setString(text); }

    void setSize(const sf::Vector2f& size) { mBox.setSize(size); }

    void setPosition(const float x, const float y) {
        mBox.setOrigin(mBox.getSize().x / 2, mBox.getSize().y / 2);
        mBox.setPosition(x, y);
        mText.setPosition(x - mBox.getSize().x / 2.f + 10.f, y - 15.f);
        mPlaceholderText.setPosition(x - mBox.getSize().x / 2.f + 10.f, y - 15.f);
    }

    void restartClock() { mCursorClock.restart(); }

    void draw(sf::RenderWindow& window) const;

private:
    sf::RectangleShape mBox;
    sf::Font mFont;
    sf::Text mText;
    sf::Text mPlaceholderText;
    bool mFocused = false;
    sf::Clock mCursorClock;
};



#endif //TEXTFIELD_H
