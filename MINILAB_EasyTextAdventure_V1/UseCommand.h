#pragma once
#include "Command.h"

class UseCommand : public Command {
public:
	void execute(Game& game, const std::string& target) override;
};