#include "Inventory.h"
#include "Item.h"
#include <iostream>

bool Inventory::Add(std::shared_ptr<Item> item)
{
	if (!item)
	{
		return false;
	}

	m_Items.push_back(item);
	m_Lookup[item->GetName()] = item;

	return true;
}

bool Inventory::Remove(const std::string& name)
{
	auto ptr = Get(name);
	if (!ptr)
	{
		return false;
	}

	// Remove vector
	for (auto it = m_Items.begin(); it != m_Items.end(); ++it)
	{
		if (*it == ptr)
		{
			m_Items.erase(it);
			break;
		}
	}

	// Remove from lookup
	m_Lookup.erase(name);
	return true;
}

std::shared_ptr<Item> Inventory::Get(const std::string& name)
{
	auto it = m_Lookup.find(name);
	if (it == m_Lookup.end())
	{
		return nullptr;
	}

	// ??? Try locking the weak_ptr
	return it->second.lock();
}

bool Inventory::Has(const std::string& name) const
{
	auto it = m_Lookup.find(name);
	if (it == m_Lookup.end())
	{
		return false;
	}

	return !it->second.expired(); // ???
}

void Inventory::PrintAll() const
{
	if (m_Items.empty())
	{
		std::cout << "Inventory is empty.\n";
		return;
	}

	std::cout << "You are carrying:\n";
	for (const auto& item : m_Items)
	{
		std::cout
			<< " - " << item->GetName()
			<< ": " <<  item->GetDescription()
			<< "\n";
	}

}