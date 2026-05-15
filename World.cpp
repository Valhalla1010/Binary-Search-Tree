#include "World.h"
#include <random>
World::World(sf::Vector2u l_windSize)
{
	m_blockSize = 16; // screen/skärm dimensions

	m_windowSize = l_windSize;
	RespawnApple();
	m_appleShape.setFillColor(sf::Color::Red);
	m_appleShape.setRadius(m_blockSize / 2);

	for (int i = 0; i < 4; ++i) {
		m_bounds[i].setFillColor(sf::Color(150, 0, 0));
		if (!((i + 1) % 2)) //ordet to know how big each wall for spacifik axel 
		{
			m_bounds[i].setSize(sf::Vector2f(m_windowSize.x, m_blockSize));

		}
		else {
			m_bounds[i].setSize(sf::Vector2f(m_blockSize, m_windowSize.y));
		}

		if (i < 2) { // kolla om index är below två.
			m_bounds[i].setPosition(0, 0); // working with the top_left corner så ställa in rectangle Position  till (0,0),( alla rektangelbaserade riktningar i SFML alltid är det övre top_left corner(hörner)
		}
		else {
			m_bounds[i].setOrigin(m_bounds[i].getSize());
			m_bounds[i].setPosition(sf::Vector2f(m_windowSize));
		}
	}
}


World::~World()
{
	delete m_snake;
}
//the other classes might need to know how big the graphics need too be, and for this reason
int World::GetBlockSize()
{
	return m_blockSize;
}

void World::RespawnApple()
{	// apple skapas med maxX, maxY
	int maxX = (m_windowSize.x / m_blockSize) - 2; // set to the windows size, diviided bt the block size.
	int maxY = (m_windowSize.y / m_blockSize) - 2;
	m_item = sf::Vector2i(rand() % maxX + 1, rand() % maxY + 1);// cirkle för rita apple 
	m_appleShape.setPosition(m_item.x * m_blockSize, m_item.y * m_blockSize);//graphic's position in pixel coordinates med multiplesera med size of all our graphics.


	/*int maxX = (m_windowSize.x / m_blockSize) - 2;
	int maxY = (m_windowSize.y / m_blockSize) - 2;
	std::random_device rd;
	std::mt19937 eng(rd());
	std::uniform_int_distribution<int> distr(1, maxX);
	int x = distr(eng);
	distr = std::uniform_int_distribution<int>(1, maxY);
	int y = distr(eng);
	m_item = sf::Vector2i(x, y);
	m_appleShape.setPosition(m_item.x * m_blockSize, m_item.y * m_blockSize);*/
}


void World::Update()
{
	if (m_snake->GetPosition() == m_item)
	{
		m_snake->Extend();
		m_snake->IncreaseScore();
		RespawnApple();
	}

	int gridSizeX = m_windowSize.x / m_blockSize;
	int gridSizeY = m_windowSize.y / m_blockSize;
	if (m_snake->GetPosition().x <= 0 ||
		m_snake->GetPosition().y <= 0 ||
		m_snake->GetPosition().x >= gridSizeX - 1 ||
		m_snake->GetPosition().y >= gridSizeY - 1) {
		m_snake->Lose();
	}
}

void World::Render(sf::RenderWindow& l_window)
{
	for (int i = 0; i < 4; ++i) {
		l_window.draw(m_bounds[i]);
	}
	//l_window.draw(m_appleShape);
	l_window.draw(m_appleShape);

}
