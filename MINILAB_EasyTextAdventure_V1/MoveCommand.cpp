#include "MoveCommand.h"
#include "Game.h"

void MoveCommand::execute(Game& game, const std::string& target)
{
	game.movePlayer(target);
}