/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 15:07:38 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/13 14:41:10 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	int i = 10;
	Zombie zombie1("Sir Skellington");
	zombie1.announce();
	Zombie* horde = zombieHorde(i, "Stan");
	for (int j = 0; j < i; j++) { horde[j].announce(); }
	delete[] horde;
}
