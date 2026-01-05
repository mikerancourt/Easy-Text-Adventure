#pragma once

#include "Command.h"

class MoveCommand : public Command {
public:
	void execute(Game& game, const std::string& target) override;
};