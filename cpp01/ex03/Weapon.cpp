/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 12:22:04 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/17 15:32:03 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string weapon_type) : type(weapon_type)
{
	DEBUG_LOG("Weapon created, type: " << this->type);
}

void Weapon::setType(std::string new_type) 
{ 
	DEBUG_LOG("Weapon type: " << this->type << " changed to..."); 
	this->type = new_type;
	DEBUG_LOG("			...New weapon type: " << this->type); 
}

const std::string Weapon::getType() const { return this->type; }

Weapon::~Weapon()
{
	DEBUG_LOG("Weapon destroyed, type: "<< this->type);
}
