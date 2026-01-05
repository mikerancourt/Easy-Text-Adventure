#include "DropCommand.h"
#include "Game.h"

void DropCommand::execute(Game& game, const std::string& target) {
	game.dropItem(target);
}