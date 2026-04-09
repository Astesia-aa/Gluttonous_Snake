#pragma once
#include <SFML/Graphics.hpp>
#include "Snake.h"
#include "Food.h"
#include <memory>

class Game
{
public:
    Game();
    void processInput();
    void update();
    void render(sf::RenderWindow &window);
    bool isGameOver() const;
    int score_;

private:
    std::unique_ptr<Snake> snake_;
    std::unique_ptr<Food> food_;
    bool gameOver_;

    void checkCollision();
    void spawnFood();
};