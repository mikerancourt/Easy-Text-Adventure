#pragma once
#include "Command.h"

class ExamineCommand : public Command {
public:
	void execute(Game& game, const std::string& target) override;
};