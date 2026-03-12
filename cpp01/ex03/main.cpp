/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 19:11:19 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/17 15:40:09 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"
#include "HumanB.hpp"
#include "Weapon.hpp"

int	main(void)
{

	//Subject requirements
	Weapon club = Weapon("crude spiked club");
	HumanA bob("Bob", club);
	bob.attack();
	club.setType("some other type of club");
	bob.attack();
	club.setType("club of bob");
	HumanB jim("Jim");
	jim.setWeapon(club);
	jim.attack();
	club.setType("some other type of club, formerly bob's");
	jim.attack();

	//additions
	Weapon	spirit("power of Friendship and compiler errors");
	HumanA	humanA1("Jyry", spirit);
	Weapon	bonk("Darwin' hammer");
	HumanA	humanA2("Darwin", bonk);
	HumanB	humanB1("Tyson");

	humanA1.attack();
	humanA2.attack();
	humanB1.attack();

	humanB1.setWeapon(bonk);
	humanB1.attack();
	return 0;
}
