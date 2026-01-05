#include "Item.h"
#include "Player.h"
#include "Room.h"
#include <iostream>

Player::Player(const std::string& name, Room* startRoom) :
		m_Name(name), m_CurrentRoom(startRoom) {
	}

void Player::DescribeCurrentRoom() const
{
	m_CurrentRoom->Describe();
}

// MOVE
void Player::Move(const std::string& direction)
{
	Room* nextRoom = m_CurrentRoom->GetExit(direction);

	if (!nextRoom)
	{
		std::cout << "You cannot move " << direction << " from here!\n";
	}

	else
	{
		m_CurrentRoom = nextRoom;
		std::cout << "You moved " << direction << " to " << m_CurrentRoom->GetName() << ".\n";
		m_CurrentRoom->Describe();
	}
}


bool Player::PickUp(const std::string& itemName)
{
	auto item = m_CurrentRoom->RemoveItem(itemName);
	if (!item)
	{
		std::cout << "There is no " << itemName << " here.\n";
		return false;
	}

	m_Inventory.Add(item);
	std::cout << "You pick up the " << itemName << ".\n";
	return true;
}

bool Player::Drop(const std::string& itemName)
{
	auto item = m_Inventory.Get(itemName);
	if (!item)
	{
		std::cout << "You don't have a " << itemName << ".\n";
		return false;
	}

	m_Inventory.Remove(itemName);
	m_CurrentRoom->AddItem(item);

	std::cout << "You drop the " << itemName << ".\n";
	return true;
}


// Accessors
const std::string& Player::GetName() const
{
	return m_Name;
}

Room* Player::GetCurrentRoom() const
{
	return m_CurrentRoom;
}

Inventory& Player::GetInventory()
{
	return m_Inventory;
}