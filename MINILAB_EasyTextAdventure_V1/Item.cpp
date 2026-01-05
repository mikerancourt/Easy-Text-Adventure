#pragma once
#include "Item.h"

Item::Item(const std::string& name, const std::string& desc, ItemType type) :
	m_Name(name), m_Description(desc), m_Type(type) {
};

void Item::Describe() const
{
	std::cout << "Item: " << m_Name << " - " << m_Description << "\n";
}

const std::string& Item::GetName() const { return m_Name; }
const std::string& Item::GetDescription() const { return m_Description; }
ItemType Item::GetType() const { return m_Type; }