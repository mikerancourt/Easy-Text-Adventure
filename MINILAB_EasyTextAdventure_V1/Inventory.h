#pragma once

#include <vector>
#include <unordered_map>
#include <memory>
#include <string>

class Item;

class Inventory {
private:
	// Actual storage
	std::vector<std::shared_ptr<Item>> m_Items;

	// Lookup by name -> weak ptr (to avoid circular shared_ptr ownership)
	std::unordered_map<std::string, std::weak_ptr<Item>> m_Lookup;

public:
	bool Add(std::shared_ptr<Item> item);
	bool Remove(const std::string& name);
	std::shared_ptr<Item> Get(const std::string& name);
	
	void PrintAll() const;
	bool Has(const std::string& name) const;
};