#pragma once
#include "Command.h"

class DropCommand : public Command {
public:
	void execute(Game& game, const std::string& target) override;
};