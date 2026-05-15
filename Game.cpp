#include "Game.h"


Game::Game() : m_window(sf::VideoMode(800, 600), "Snake"), m_snake(m_world->GetBlockSize())
, m_world(sf::Vector2u(800, 600)), isRunning(true),
{
	m_textbox.Setup(5, 14, 350, sf::Vector2f(225, 0));
	m_textbox.Add("seeded random number generator with: " + std::to_string(time(NULL)));
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up)
		&& m_snake.GetDirection() != Direction::Down) {
		m_snake.SetDirection(Direction::Up);
	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down)
		&& m_snake.GetDirection() != Direction::Up) {
		m_snake.SetDirection(Direction::Down);
	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left)
		&& m_snake.GetDirection() != Direction::Right) {
		m_snake.SetDirection(Direction::Left);
	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right)
		&& m_snake.GetDirection() != Direction::Left) {
		m_snake.SetDirection(Direction::Right);
	}
}

Game::~Game()
{
}

void Game::Update()
{
	sf::Event event;
	while (m_window.pollEvent(event))
	{
		if (event.type == sf::Event::Closed)
			m_window.close();
	}

	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up)
		&& m_snake.GetPhysicalDirection() != Direction::Down) {
		m_snake.SetDirection(Direction::Up);
	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down)
		&& m_snake.GetPhysicalDirection() != Direction::Up) {
		m_snake.SetDirection(Direction::Down);
	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left)
		&& m_snake.GetPhysicalDirection() != Direction::Right) {
		m_snake.SetDirection(Direction::Left);
	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right)
		&& m_snake.GetPhysicalDirection() != Direction::Left) {
		m_snake.SetDirection(Direction::Right);
	}

	float timestep = 1.0f / m_snake.GetSpeed();
	sf::Time elapsed = m_clock.restart();
	static float elapsedSeconds = 0.0f;
	elapsedSeconds += elapsed.asSeconds();
	if (elapsedSeconds >= timestep) {
		m_snake.Tick();
		m_world.Update(m_snake);
		elapsedSeconds -= timestep;
		if (m_snake.HasLost()) {
			m_snake.Reset();
		}
	}



}
//time to draw everything on screen
void Game::Render()
{
	m_window.clear();
	// Render here.
	m_world.Render(m_window);
	m_snake.Render(m_window);
	m_textbox.Render(m_window);
	m_window.display();

}

bool Game::IsRunning() const
{
	return isRunning && m_window.isOpen();
}
