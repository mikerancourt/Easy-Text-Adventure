#pragma once
#include <string>
#include <iostream>
#include "Room.h" // Make sure Room is forward-declared or included
#include "Inventory.h"

class Player
{
private:
	std::string m_Name;
	Room* m_CurrentRoom; // pointer to the room the player is in
	Inventory m_Inventory;

public:
	Player(const std::string& name, Room* startRoom);

	void DescribeCurrentRoom() const;
	void Move(const std::string& direction);

	// Inventory helpers
	bool PickUp(const std::string& itemName);
	bool Drop(const std::string& itemName);

	const std::string& GetName() const;
	Room* GetCurrentRoom() const;
	Inventory& GetInventory();
};