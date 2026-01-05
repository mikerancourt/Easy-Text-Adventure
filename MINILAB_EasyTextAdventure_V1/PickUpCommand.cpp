#include "PickUpCommand.h"
#include "Game.h"

void PickUpCommand::execute(Game& game, const std::string& target) {
	game.pickUpItem(target);
}