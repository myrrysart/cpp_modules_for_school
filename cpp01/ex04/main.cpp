/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 10:10:56 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/24 10:11:04 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Sad.hpp"

int	main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cout << "Usage: ./sad file_name \"string to find\" \"string to replace\"" << std::endl;
		return 1;
	}
	std::ifstream	test(argv[1]);
	std::string		s1(argv[2]);
	std::string		s2(argv[3]);
	if(!test)
	{
		std::cout << "No valid file or file permission fail" << std::endl;
		std::cout << "Usage: ./sad file_name \"string to find\" \"string to replace\"" << std::endl;
		return 1;
	}
	test.peek();
	if(test.eof())
	{
		std::cout << "Empty file" << std::endl;
		std::cout << "Usage: ./sad file_name \"string to find\" \"string to replace\"" << std::endl;
		return 1;
	}
	if (!s1.c_str())
	{
		std::cout << "Empty find string" << std::endl;
		std::cout << "Usage: ./sad file_name \"string to find\" \"string to replace\"" << std::endl;
		return 1;
	}
	Sad	sad((std::string)argv[1], (std::string)argv[2], (std::string)argv[3]);
	DEBUG_LOG(sad.getFind());
	DEBUG_LOG(sad.getInput_file());
	DEBUG_LOG(sad.getReplace());
	sad.replaceAll();
	return 0;
}
