#pragma once
#include <SFML/Graphics.hpp>


class GameObject {
public:
    virtual ~GameObject() {}

    virtual void Update() = 0;
    virtual void Render(sf::RenderWindow& window) = 0;
};