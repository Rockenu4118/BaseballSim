#include "TextField.h"

TextField::TextField(const std::string& placeholder) {
    constexpr float width = 300.f;
    constexpr float height = 40.f;

    mFont = getFont();

    mBox.setSize(sf::Vector2f(width, height));
    mBox.setFillColor(sf::Color(50, 50, 50));
    mBox.setOutlineColor(sf::Color::White);
    mBox.setOutlineThickness(2.f);
    mBox.setOrigin(mBox.getSize().x / 2.f, mBox.getSize().y / 2.f);

    float posX = WINDOW_WIDTH / 2.f;
    float posY = WINDOW_HEIGHT / 2.f;
    mBox.setPosition(posX, posY);

    mText.setFont(mFont);
    mText.setString("");
    mText.setCharacterSize(24);
    mText.setFillColor(sf::Color::White);
    mText.setPosition(posX - mBox.getSize().x / 2.f + 10.f, posY - 15.f);

    mPlaceholderText.setFont(mFont);
    mPlaceholderText.setCharacterSize(20);
    mPlaceholderText.setFillColor(sf::Color(150, 150, 150));
    mPlaceholderText.setString(placeholder);
    mPlaceholderText.setPosition(posX - mBox.getSize().x / 2.f + 10.f, posY - 15.f);
}

void TextField::draw(sf::RenderWindow& window) const {
    window.draw(mBox);
    window.draw(mText);

    if (mFocused) {
        float time = mCursorClock.getElapsedTime().asSeconds();
        if (std::fmod(time, 1.f) < 0.5f) {
            float textWidth = mText.getLocalBounds().width;
            float cursorX   = mBox.getPosition().x - mBox.getSize().x / 2.f + 10.f + textWidth + 2.f;
            float cursorY   = mBox.getPosition().y - mBox.getSize().y / 2.f + 5.f;
            sf::RectangleShape cursor(sf::Vector2f(2.f, mBox.getSize().y - 10.f));
            cursor.setFillColor(sf::Color::White);
            cursor.setPosition(cursorX, cursorY);
            window.draw(cursor);
        }
    } else {
        window.draw(mPlaceholderText);
    }
}