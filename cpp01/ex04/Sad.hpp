/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Sad.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 16:13:35 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/18 18:45:41 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SAD_HPP
# define SAD_HPP
#ifdef	DEBUG
# include <iostream>
# define DEBUG_LOG(msg) std::cout << msg << std::endl;
# else
# define DEBUG_LOG(msg) //Do nothing
#endif//DEBUG
#include <iostream>
#include <fstream>

class Sad
{
	private:
		std::string		find;
		std::string		replace;
		std::ifstream	input_file;
		std::ofstream	output_file;

	public:
		Sad(std::string new_input_file, std::string new_find, std::string to_replace);
		~Sad();
		void			replaceAll();
};

#endif//SAD_HPP
