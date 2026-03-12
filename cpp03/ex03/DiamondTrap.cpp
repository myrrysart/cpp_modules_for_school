#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
	: ClapTrap("Default_clap_name")
	, ScavTrap()
	, FragTrap()
	, name("Default")
{
	this->hitPoints = 100;
	this->energyPoints = 50;
	this->attackDamage = 30;
	LOG("DiamondTrap default constructor called");
}

DiamondTrap::DiamondTrap(const std::string& name)
	: ClapTrap(name + "_clap_name")
	, ScavTrap(name)
	, FragTrap(name)
	, name(name)
{
	this->hitPoints = 100;
	this->energyPoints = 50;
	this->attackDamage = 30;
	LOG("DiamondTrap " << name << " constructor called");
}

DiamondTrap::DiamondTrap(const DiamondTrap& other)
	: ClapTrap(other)
	, ScavTrap(other)
	, FragTrap(other)
	, name(other.name)
{
	LOG("DiamondTrap copy constructor called");
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{
	LOG("DiamondTrap copy assignment operator called");
	if (this != &other)
	{
		ClapTrap::operator=(other);
		this->name = other.name;
	}
	return *this;
}

DiamondTrap::~DiamondTrap()
{
	LOG("DiamondTrap " << name << " destructor called");
}

void DiamondTrap::whoAmI()
{
	std::cout << "I am DiamondTrap " << this->name
		<< " and my ClapTrap name is " << ClapTrap::name << std::endl;
}
