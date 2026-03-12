/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 11:14:46 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/17 13:30:11 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string init_name) : name(init_name), weapon(NULL)
{
	DEBUG_LOG("Created HumanB: " << this->name);
}

HumanB::~HumanB()
{
	DEBUG_LOG("Destroyed HumanB: " << this->name);
}

void HumanB::attack()
{
	std::string weapon_name = this->weapon ? this->weapon->getType() : "bare hands";
	std::cout << this->getName() << " attacks with their " << weapon_name << std::endl;
}

void HumanB::setWeapon(Weapon& new_weapon)
{
	this->weapon = &new_weapon;
}

Weapon HumanB::getWeapon()
{
	if (this->weapon == NULL)
	{
		static Weapon empty_weapon("");
		return empty_weapon;
	}
	return (*this->weapon);
}

std::string const HumanB::getName() const
{
	return this->name;
}
