#include <SFML/Graphics.hpp>
#include "Game.h"
#include <iostream>

int main()
{
    sf::RenderWindow window(sf::VideoMode(800, 600), "Gluttonous Snake");
    Game game;

    sf::Clock clock;
    float timer = 0.f;
    float delay = 0.2f;

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        game.processInput();

        timer += clock.restart().asSeconds();
        if (timer > delay)
        {
            game.update();
            timer = 0.f;
        }

        game.render(window);

        if (game.isGameOver())
        {
            std::cout << "Game Over!" << std::endl;
            sf::sleep(sf::seconds(3)); // 让窗口停留 3 秒
            window.close();
        }
    }

    return 0;
}