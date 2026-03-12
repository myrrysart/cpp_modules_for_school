/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 18:55:10 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/17 15:15:44 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string new_name, Weapon& held_weapon) 
	: name(new_name), weapon(held_weapon)
{
	DEBUG_LOG("Created HumanA: " << this->name << " with weapon: " << this->weapon.getType());
}

HumanA::~HumanA(){ DEBUG_LOG("Destroyed HumanA: " << this->name); }

std::string HumanA::getWeapon()
{
	return this->weapon.getType();
}
std::string HumanA::getName()
{
	return this->name;
}

void HumanA::attack()
{
	std::cout << this->name << " attacks with their " << this->weapon.getType() << std::endl;
}
