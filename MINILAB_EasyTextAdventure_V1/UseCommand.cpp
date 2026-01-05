#include "UseCommand.h"
#include "Game.h"

void UseCommand::execute(Game& game, const std::string& target) {
	game.useItem(target);
}