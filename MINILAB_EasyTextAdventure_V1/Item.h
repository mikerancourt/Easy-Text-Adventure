#pragma once
#include <string>
#include <iostream>
#include "ItemType.h"

class Item
{
private:
	std::string m_Name;
	std::string m_Description;
	ItemType m_Type;

public:
	Item(const std::string& name,
		const std::string& desc,
		ItemType m_Type);

	void Describe() const;

	const std::string& GetName() const;
	const std::string& GetDescription () const;
	ItemType GetType() const;
};