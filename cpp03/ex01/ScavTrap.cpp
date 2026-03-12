#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
	: ClapTrap()
{
	this->hitPoints = 100;
	this->energyPoints = 50;
	this->attackDamage = 20;
	LOG("ScavTrap default constructor called");
}

ScavTrap::ScavTrap(const std::string& name)
	: ClapTrap(name)
{
	this->hitPoints = 100;
	this->energyPoints = 50;
	this->attackDamage = 20;
	LOG("ScavTrap " << name << " constructor called");
}

ScavTrap::ScavTrap(const ScavTrap& other)
	: ClapTrap(other)
{
	LOG("ScavTrap copy constructor called");
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
	LOG("ScavTrap copy assignment operator called");
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	return *this;
}

ScavTrap::~ScavTrap()
{
	LOG("ScavTrap " << name << " destructor called");
}

void ScavTrap::attack(const std::string& target)
{
	if (hitPoints == 0)
	{
		std::cout << "ScavTrap " << name
			<< " can't attack, it has no hit points!" << std::endl;
		return;
	}
	if (energyPoints == 0)
	{
		std::cout << "ScavTrap " << name
			<< " can't attack, it has no energy points!" << std::endl;
		return;
	}
	energyPoints--;
	std::cout << "ScavTrap " << name << " fiercely attacks " << target
		<< ", causing " << attackDamage << " points of damage!" << std::endl;
}

void ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << name << " is now in Gate keeper mode!" << std::endl;
}
