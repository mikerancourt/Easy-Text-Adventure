#include "Game.h"
#include "Player.h"
#include "Room.h"
#include "Item.h"
#include <iostream>

Game::Game(Player* player) : m_Player(player)
{

}

void Game::movePlayer(const std::string& direction)
{
	if (!m_Player)
	{
		std::cout << "No player exists.\n";
		return;
	}
	m_Player->Move(direction);
}

void Game::examineItem(const std::string& name)
{
	// 1: Check inventory first
	if (auto item = m_Player->GetInventory().Get(name))
	{
		item->Describe();
		return;
	}

	// 2: Check current room
	if (m_Player->GetCurrentRoom()->HasItem(name))
	{
		m_Player->GetCurrentRoom()->ShowItems();
		return;
	}

	std::cout << "You see no " << name << " here.\n";
}

void Game::pickUpItem(const std::string& name)
{
	m_Player->PickUp(name);
}

void Game::dropItem(const std::string& name)
{
	m_Player->Drop(name);
}

void Game::useItem(const std::string& name)
{
	auto item = m_Player->GetInventory().Get(name);
	if (!item)
	{
		std::cout << "You don't have a " << name << ".\n";
		return;
	}

	// Placeholder logic for now
	std::cout << "You use the " << name << ".\n";

	// Later:
	// switch (item->GetType()) {...}
}