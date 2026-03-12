/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 15:30:36 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/13 11:33:10 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP
#include <iostream>

class Zombie
{
  private:
	std::string m_name;

  public:
	void announce() const;
	const std::string getName() const;
	void setName(std::string name);
	Zombie(std::string name = "Zombie");
	~Zombie();
};

Zombie* zombieHorde( int N, std::string name );

#endif // ZOMBIE_HPP
