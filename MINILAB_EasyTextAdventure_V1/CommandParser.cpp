#include "CommandParser.h"
#include "ExamineCommand.h"
#include "PickUpCommand.h"
#include "DropCommand.h"
#include "UseCommand.h"
#include "MoveCommand.h"

#include <sstream>

CommandParser::CommandParser()
{
	commands["examine"] = std::make_unique<ExamineCommand>();
	commands["look"] = std::make_unique<ExamineCommand>();
	commands["take"] = std::make_unique<PickUpCommand>();
	commands["pickup"] = std::make_unique<PickUpCommand>();
	commands["pick"] = std::make_unique<PickUpCommand>();
	commands["drop"] = std::make_unique<DropCommand>();
	commands["use"] = std::make_unique<UseCommand>();
	commands["move"] = std::make_unique<MoveCommand>();
	commands["go"] = std::make_unique<MoveCommand>();
}

void CommandParser::parseAndExecute(Game& game, const std::string& input)
{
	std::stringstream ss(input);
	std::string verb;
	ss >> verb;

	std::string target;
	std::getline(ss, target);
	if (!target.empty() && target[0] == ' ')
	{
		target.erase(0, 1);
	}

	auto it = commands.find(verb);
	if (it != commands.end())
	{
		it->second->execute(game, target);
	}
	else
	{
		std::cout << "I don't understand that command.\n";
	}

}