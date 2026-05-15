#pragma once
#include "GameObject.h"


struct SnakeSegment
{
	SnakeSegment(int x, int y) :position(x, y) {}
	sf::Vector2i position;
};

using SnakeContainer = std::vector<SnakeSegment>;

enum class Direction
{
	None,
	Up,
	Down,
	Left,
	Right
};

class Snake :public GameObject {
public:
	Snake(int l_blockSize);
	~Snake();

	//överlagring av medlemmar (GetDirection)
	void SetDirection(Direction l_dir);
	Direction GetDirection(); //överlagring av medlemmar
	int GetSpeed() const;
	sf::Vector2i GetPosition();

	int GetLives();
	int GetScore();

	void IncreaseScore();
	bool HasLost();

	void Lose(); //Handle losing here
	void ToggleLost();

	void Extend(); //Grow the snake
	void Reset(); //reset to starting position

	void Move(); // movement method
	void Update() override; // update method

	void Cut(int l_segments); // method for cutting snake
	void Render(sf::RenderWindow& l_window) override;

	Direction GetPhysicalDirection();

private:
	void CheckCollision(); //checking for collision
	SnakeContainer m_snakeBody; // segment vector
	int m_size; // size of the grapgics

	Direction m_dir; // current direction
	int m_speed; // speed of snake
	int m_lives; // lives
	int m_score; // score
	bool m_lost; // losing state,

	sf::RectangleShape m_bodyRect; //shape used in rendering
};