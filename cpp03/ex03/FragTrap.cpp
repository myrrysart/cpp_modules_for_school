#include "FragTrap.hpp"

FragTrap::FragTrap()
	: ClapTrap()
{
	this->hitPoints = 100;
	this->energyPoints = 100;
	this->attackDamage = 30;
	LOG("FragTrap default constructor called");
}

FragTrap::FragTrap(const std::string& name)
	: ClapTrap(name)
{
	this->hitPoints = 100;
	this->energyPoints = 100;
	this->attackDamage = 30;
	LOG("FragTrap " << name << " constructor called");
}

FragTrap::FragTrap(const FragTrap& other)
	: ClapTrap(other)
{
	LOG("FragTrap copy constructor called");
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
	LOG("FragTrap copy assignment operator called");
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	return *this;
}

FragTrap::~FragTrap()
{
	LOG("FragTrap " << name << " destructor called");
}

void FragTrap::highFivesGuys()
{
	std::cout << "FragTrap " << name << " requests a positive high five!" << std::endl;
}
