/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 16:42:25 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/17 15:13:09 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
# define WEAPON_HPP
#ifdef DEBUG
# define DEBUG_LOG(msg) std::cout << msg << std::endl
# else
# define DEBUG_LOG(msg) //Nothing
#endif//DEBUG
#include <iostream>


class Weapon
{
	private:
		std::string type;
	public:
		void setType(std::string new_type);
		const std::string getType() const;
		Weapon(std::string weapon_type);
		~Weapon();
};
#endif//WEAPON_HPP
