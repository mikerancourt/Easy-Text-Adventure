#pragma once
#include <string>
#include <unordered_map>
#include <vector>
#include <memory>

class Item; // forward declare

class Room {
private:
	std::string m_Name;
	std::string m_Description;
	std::unordered_map<std::string, Room*> m_Exits;
	// PREVIOUS: std::vector<std::unique_ptr<Item>> m_Items;
	// CURRENT:
	// Enables swapping of items from rooms players' inventory and back
	// Also allows players to pick up items in one room, and "use" or "Place" them in other rooms' contraptions, like "place tiny statue on pedestal." 
	//  Unique ptrs make this a pain!
	std::vector<std::shared_ptr<Item>> m_Items;

public:
	Room(const std::string& name, const std::string& desc);

	// EXIT MANAGEMENT
	void AddExit(const std::string& direction, Room* target);
	Room* GetExit(const std::string& direction) const;

	// ITEM MANAGEMENT
	void AddItem(std::shared_ptr<Item> item);
	std::shared_ptr<Item> RemoveItem(const std::string& itemName);
	void ShowItems() const;
	bool HasItem(const std::string& name) const;

	// DISPLAY
	void Describe() const;

	// GETTERS
	const std::string& GetName() const;
	
};