#pragma once
#include <SFML/Graphics.hpp>
#include <vector>
#include <memory>

class Snake
{
public:
    Snake();

    void move();
    void grow();
    void setDirection(sf::Vector2f dir);
    void draw(sf::RenderWindow &window);
    sf::Vector2f getHeadPosition() const;

private:
    std::vector<std::unique_ptr<sf::RectangleShape>> body_;
    sf::Vector2f direction_;
    float speed_;
};