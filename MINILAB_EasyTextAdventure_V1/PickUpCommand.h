#pragma once
#include "Command.h"

class PickUpCommand : public Command {
public:
	void execute(Game& game, const std::string& target) override;
};