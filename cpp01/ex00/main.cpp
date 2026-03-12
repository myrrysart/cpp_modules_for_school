/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 15:07:38 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/13 11:01:34 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	Zombie zombie1("Sir Skellington");
	zombie1.announce();
	Zombie zombie2;
	zombie2.announce();
	Zombie* p_zombie = newZombie("Pointer Zombie");
	p_zombie->announce();
	randomChump("Wilhelm Screaming Zombie");
	delete p_zombie;
}
