#pragma once
#include <string>

class Player;

class Game
{
private:
	Player* m_Player;

public:
	Game(Player* player);

	void examineItem(const std::string& name);
	void pickUpItem(const std::string& name);
	void dropItem(const std::string& name);
	void useItem(const std::string& name);
	void movePlayer(const std::string& direction);
};