#pragma once

#include "GameObject.h"
#include "Snake.h"
class World :public GameObject {
public:
	World(sf::Vector2u l_windSize);
	~World();

	int GetBlockSize(); //concludes the World class.
	void RespawnApple(); //set the color and radius of the apple cirkle(food)

	void Update() override; //all funktioner till live 
	void Render(sf::RenderWindow& l_window) override; // draw everything on screen


private:

	sf::Vector2u m_windowSize;
	sf::Vector2i m_item;
	int m_blockSize;
	Snake* m_snake;
	sf::CircleShape m_appleShape;
	sf::RectangleShape m_bounds[4];
};