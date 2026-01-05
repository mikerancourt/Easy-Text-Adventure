#pragma once
#include <iostream>
#include <string>
#include "Game.h"
#include "Room.h"
#include "Player.h"
#include "Item.h"
#include "CommandParser.h"
#include "Command.h"

// Room -> Player item transfer is now super-simple:
// player.AddToInventory(room.RemoveItem("Key");
int main()
{
	// 1.) ROOM CREATION Create 3 rooms
	Room roomA("Library", "A quiet room full of dusty books.");
	Room roomB("Hall", "A long corridor with portraits on the walls.");
	Room roomC("Garden", "A lush garden with colorful flowers.");

	// 2.) ROOM CONNECTION Connect rooms
	roomA.AddExit("east", &roomB);
	roomB.AddExit("west", &roomA);
	roomB.AddExit("south", &roomC);
	roomC.AddExit("north", &roomB);

	// 3.) CREATE ITEMS
	auto key = std::make_shared<Item>("Silver Key", "A tarnished old key.  Probably unlocks something.", ItemType::Key);
	auto potion = std::make_shared<Item>("Health Potion", "Heals 50 HP. Smells like strawberries.", ItemType::Consumable);

	// 4.) ADD ITEMS TO ROOM:
	roomA.AddItem(key);
	roomA.AddItem(potion);
	
	// 5.) PLAYER CREATION: Create the player
	Player player("Adventurer", &roomA);
	Game game(&player);
	CommandParser parser;

	// 6.) GAME LOOP: Start the game loop!
	std::string command;
	std::cout << "Welcome, " << player.GetName() << "! Type a direction to move (or 'quit' to exit).\n";
	player.DescribeCurrentRoom();
	
	while (true)
	{
		std::cout << "\n";
		std::string input;
		std::getline(std::cin, input);  // read the player's input

		if (input == "quit")
		{
			std::cout << "Thanks for playing!\n";
			break;
		}
		parser.parseAndExecute(game, input); // move the player
	}
	return(0);
}