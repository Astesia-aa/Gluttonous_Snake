#include "Game.h"
#include <cstdlib>
#include <iostream>

Game::Game() : gameOver_(false), score_(0)
{
    snake_ = std::make_unique<Snake>();
    spawnFood();
}

void Game::processInput()
{
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::W))
        snake_->setDirection(sf::Vector2f(0, -20.f));
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::S))
        snake_->setDirection(sf::Vector2f(0, 20.f));
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::A))
        snake_->setDirection(sf::Vector2f(-20.f, 0));
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::D))
        snake_->setDirection(sf::Vector2f(20.f, 0));
}

void Game::update()
{
    snake_->move();
    checkCollision();
    std::cout << "Score: " << score_ << std::endl;
}

void Game::render(sf::RenderWindow &window)
{
    window.clear();
    snake_->draw(window);
    food_->draw(window);
    window.display();
}

bool Game::isGameOver() const
{
    return gameOver_;
}

void Game::checkCollision()
{
    // 撞食物
    if (snake_->getHeadPosition() == food_->getPosition())
    {
        snake_->grow();
        score_ += 10;
        spawnFood();
    }

    // 撞边界
    sf::Vector2f pos = snake_->getHeadPosition();
    if (pos.x < 0 || pos.x >= 800 || pos.y < 0 || pos.y >= 600)
        gameOver_ = true;
}

void Game::spawnFood()
{
    int x = (std::rand() % 40) * 20; // 0~780
    int y = (std::rand() % 30) * 20; // 0~580
    food_ = std::make_unique<Food>(x, y);
}