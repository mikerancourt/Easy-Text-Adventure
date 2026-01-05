#pragma once
#include <string>
#include <memory>

// FORWARD DECLARATIONS
class Game;
class Item;

class Command {
public:
	virtual ~Command() = default;
	virtual void execute(Game& game, const std::string& target) = 0;
};