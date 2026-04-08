#pragma once
#include <SFML/Graphics.hpp>

class Food
{
public:
    Food(float x, float y);
    void draw(sf::RenderWindow &window);
    sf::Vector2f getPosition() const;

private:
    sf::RectangleShape shape_;
};