#include "Room.h"
#include "Item.h"
#include <utility>


Room::Room(const std::string& name, const std::string& desc)
	: m_Name(name), m_Description(desc) { };

// EXIT HANDLING
void Room::AddExit(const std::string& direction, Room* target)
{
	m_Exits[direction] = target;
}

Room* Room::GetExit(const std::string& direction) const
{
	auto it = m_Exits.find(direction);
	if (it != m_Exits.end())
	{
		return it->second;
	}
	return nullptr;
};

// ADD ITEM - room takes full ownership
void Room::AddItem(std::shared_ptr<Item> item)
{
	m_Items.push_back(item);
}

// REMOVE ITEM = returns ownership to caller
std::shared_ptr<Item> Room::RemoveItem(const std::string& itemName)
{
	for (auto it = m_Items.begin(); it != m_Items.end(); ++it)
	{
		if ((*it)->GetName() == itemName)
		{
			auto result = *it;
			m_Items.erase(it); 
			return result; // Player now will take ownership
		}
	}
	return nullptr;
}

bool Room::HasItem(const std::string& name) const
{
	for (const auto& item : m_Items) {
		if (item->GetName() == name)
		{
			return true;
		}
	}
	return false;
};

// DISPLAY ITEMS
void Room::ShowItems() const
{
	if (m_Items.empty())
	{
		std::cout << "There are no items here.\n";
		return;
	}
	
	std::cout << "You see:\n";

	for (const auto& item : m_Items)
	{
		item->Describe();
	}
}

// DESCRIBE ROOM
void Room::Describe() const
{
	std::cout << "\nYou are in: " << m_Name << "\n";
	std::cout << m_Description << "\n";
	if (!m_Exits.empty()) {
		std::cout << "\nExits:";
		for (const auto& pair : m_Exits)
		{
			std::cout << " " << pair.first;
		}
		std::cout << "\n";
	}
	else
	{
		std::cout << "\nThere are no exits.\n";
	}
	
	if (!m_Items.empty())
	{
		std::cout << "\nItems in this room: \n";
		ShowItems();
	}
	else
	{
		std::cout << "\nThere are no items in this room.\n";
	}
}

// GETTERS
const std::string& Room::GetName() const
{
	return m_Name;
};
