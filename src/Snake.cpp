#include "Snake.h"

Snake::Snake() : direction_(20.f, 0.f), speed_(20.f)
{
    auto head = std::make_unique<sf::RectangleShape>(sf::Vector2f(20.f, 20.f));
    head->setFillColor(sf::Color::Green);
    head->setPosition(100.f, 100.f);
    body_.push_back(std::move(head));
}

void Snake::move()
{
    for (int i = body_.size() - 1; i > 0; --i)
        body_[i]->setPosition(body_[i - 1]->getPosition());

    body_[0]->move(direction_);
}

void Snake::grow()
{
    auto block = std::make_unique<sf::RectangleShape>(sf::Vector2f(20.f, 20.f));
    block->setFillColor(sf::Color::Green);
    block->setPosition(body_.back()->getPosition());
    body_.push_back(std::move(block));
}

void Snake::setDirection(sf::Vector2f dir)
{
    direction_ = dir;
}

void Snake::draw(sf::RenderWindow &window)
{
    for (auto &segment : body_)
        window.draw(*segment);
}

sf::Vector2f Snake::getHeadPosition() const
{
    return body_[0]->getPosition();
}