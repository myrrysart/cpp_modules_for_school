/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 14:58:48 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/19 11:31:36 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Phonebook.hpp"
#include <iostream>

int main(void)
{
	Phonebook phonebook;
	std::string command;

	std::cout << "Welcome to the PhoneBook!\n";

	while (true)
	{
		std::cout << "Available commands: ADD, SEARCH, EXIT\n\n";
		std::cout << "Enter command: ";
		std::getline(std::cin, command);

		if (std::cin.eof())
		{
			std::cout << "\nEOF detected. Exiting...\n";
			break;
		}

		if (command == "ADD") { phonebook.addContact(); }
		else if (command == "SEARCH") { phonebook.searchContacts(); }
		else if (command == "EXIT")
		{
			std::cout << "Goodbye!\n";
			break;
		}
		else
		{
			std::cout << "Invalid command." << std::endl;
		}
	}

	return 0;
}
