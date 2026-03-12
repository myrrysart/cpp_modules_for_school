#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap()
	: name("Bot")
	, hitPoints(10)
	, energyPoints(10)
	, attackDamage(0)
{
	LOG("ClapTrap default constructor called");
}

ClapTrap::ClapTrap(const std::string& name)
	: name(name)
	, hitPoints(10)
	, energyPoints(10)
	, attackDamage(0)
{
	LOG("ClapTrap " << name << " constructor called");
}

ClapTrap::ClapTrap(const ClapTrap& other)
	: name(other.name)
	, hitPoints(other.hitPoints)
	, energyPoints(other.energyPoints)
	, attackDamage(other.attackDamage)
{
 LOG("ClapTrap copy constructor called");
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
	LOG("ClapTrap copy assignment operator called");
	if (this != &other)
	{
		this->name = other.name;
		this->hitPoints = other.hitPoints;
		this->energyPoints = other.energyPoints;
		this->attackDamage = other.attackDamage;
	}
	return *this;
}

ClapTrap::~ClapTrap()
{
	LOG("ClapTrap " << name << " destructor called");
}

void ClapTrap::attack(const std::string& target)
{
	if (hitPoints == 0)
	{
		std::cout << "ClapTrap " << name
			<< " can't attack, it has no hit points!" << std::endl;
		return;
	}
	if (energyPoints == 0)
	{
		std::cout << "ClapTrap " << name
			<< " can't attack, it has no energy points!" << std::endl;
		return;
	}
	energyPoints--;
	std::cout << "ClapTrap " << name << " attacks " << target
		<< ", causing " << attackDamage << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (hitPoints == 0)
	{
		std::cout << "ClapTrap " << name << " is already destroyed!" << std::endl;
		return;
	}
	if (amount >= hitPoints)
	{
		hitPoints = 0;
		std::cout << "ClapTrap " << name << " takes " << amount
			<< " points of damage and is destroyed!" << std::endl;
	} else
	{
		hitPoints -= amount;
		std::cout << "ClapTrap " << name << " takes " << amount
			<< " points of damage! HP: " << hitPoints << std::endl;
	}
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (hitPoints == 0)
	{
		std::cout << "ClapTrap " << name
			<< " can't be repaired, it's destroyed!" << std::endl;
		return;
	}
	if (energyPoints == 0)
	{
		std::cout << "ClapTrap " << name
			<< " can't be repaired, it has no energy points!" << std::endl;
		return;
	}
	energyPoints--;
	hitPoints += amount;
	std::cout << "ClapTrap " << name << " is repaired by " << amount
		<< " points! HP: " << hitPoints << std::endl;
}
