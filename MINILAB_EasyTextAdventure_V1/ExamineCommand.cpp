#include "ExamineCommand.h"
#include "Game.h"

void ExamineCommand::execute(Game& game, const std::string& target) {
	game.examineItem(target);
}