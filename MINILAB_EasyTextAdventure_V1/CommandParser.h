#pragma once
#include <string>
#include <iostream>
#include <unordered_map>
#include <memory>

// FORWARD DECLARATIONS
class Command;
class Game;

class CommandParser {
public:
	CommandParser();

	void parseAndExecute(Game& game, const std::string& input);

private:
	std::unordered_map<std::string, std::unique_ptr<Command>> commands;
};