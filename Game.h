#pragma once
#include "GameObject.h"
#include "Snake.h"
#include "World.h"
#include <SFML/Graphics.hpp>

class Game
{
public:
    Game();
    ~Game();

    void Update();
    void Render();
    bool IsRunning() const;

private:
    sf::RenderWindow m_window;
    sf::Clock m_clock;
    bool isRunning;
    Snake* m_snake; // Using a pointer to the base class
    World* m_world; // Using a pointer to the base class
};