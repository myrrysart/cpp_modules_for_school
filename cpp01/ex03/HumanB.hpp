/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 11:02:07 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/17 13:02:51 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
# define HUMANB_HPP
#include "Weapon.hpp"

class HumanB
{
	private:
		std::string	name;
		Weapon*		weapon;
	public:
		const std::string getName() const;
		Weapon getWeapon();
		void setWeapon(Weapon& new_weapon);
		HumanB(std::string init_name);
		~HumanB();
		void attack();
};
#endif//HUMANB_HPP


