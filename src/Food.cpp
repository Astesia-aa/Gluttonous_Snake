#include "Food.h"

Food::Food(float x, float y)
{
    shape_.setSize(sf::Vector2f(20.f, 20.f));
    shape_.setFillColor(sf::Color::Red);
    shape_.setPosition(x, y);
}

void Food::draw(sf::RenderWindow &window)
{
    window.draw(shape_);
}

sf::Vector2f Food::getPosition() const
{
    return shape_.getPosition();
}