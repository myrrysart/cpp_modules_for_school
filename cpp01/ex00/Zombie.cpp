/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 15:30:21 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/13 11:10:21 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

void Zombie::announce() const
{
	std::cout << this->m_name << ": BraiiiiiiinnnzzzZ..." << std::endl;
};

Zombie::Zombie(std::string name) : m_name(name) {};
Zombie::~Zombie()
{
	std::cout << "DEBUG: "<< this->m_name << " is deleted by the destructor." << std::endl;
};
void Zombie::setName(std::string name) { this->m_name = name; }
const std::string Zombie::getName() const { return this->m_name; };
