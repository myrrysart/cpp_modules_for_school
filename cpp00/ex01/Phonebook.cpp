/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 14:58:30 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/19 11:52:54 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Phonebook.hpp"
#include <iomanip>
#include <iostream>

Phonebook::Phonebook() : m_contactCount(0), m_nextIndex(0) {}

Phonebook::~Phonebook() {}

void Phonebook::displayContactRow(int index) const
{
	std::cout << "|" << std::setw(10) << index;
	std::cout << "|" << std::setw(10)
	          << formatField(m_contacts[index].getFirstName());
	std::cout << "|" << std::setw(10)
	          << formatField(m_contacts[index].getLastName());
	std::cout << "|" << std::setw(10)
	          << formatField(m_contacts[index].getNickname());
	std::cout << "|\n";
}

void Phonebook::displayContactDetails(int index) const
{
	std::cout << "First name: " << m_contacts[index].getFirstName() << "\n";
	std::cout << "Last name: " << m_contacts[index].getLastName() << "\n";
	std::cout << "Nickname: " << m_contacts[index].getNickname() << "\n";
	std::cout << "Phone number: " << m_contacts[index].getPhoneNumber() << "\n";
	std::cout << "Darkest secret: " << m_contacts[index].getDarkestSecret()
	          << "\n";
}

void Phonebook::addContact()
{
	Contact new_contact;
	std::string input;
	int			field_filled = 0;

	while(!field_filled)
	{
		std::cout << "First name: ";
		std::getline(std::cin, input);
		if (input.empty())
			std::cout << "Error: Field cannot be empty\n";
		else
		{
			new_contact.setFirstName(input);
			field_filled = 1;
		}
	}
	field_filled = 0;
	while(!field_filled)
	{
		std::cout << "Last name: ";
		std::getline(std::cin, input);
		if (input.empty())
			std::cout << "Error: Field cannot be empty\n";
		else
		{
			new_contact.setLastName(input);
			field_filled = 1;
		}
	}
	field_filled = 0;
	while(!field_filled)
	{
		std::cout << "Nickname: ";
		std::getline(std::cin, input);
		if (input.empty())
			std::cout << "Error: Field cannot be empty\n";
		else
		{
			new_contact.setNickname(input);
			field_filled = 1;
		}
	}
	field_filled = 0;
	while(!field_filled)
	{
		int	phone_number_not_valid = 0;
		std::cout << "Phone number: ";
		std::getline(std::cin, input);
		if (input.empty())
			std::cout << "Error: Field cannot be empty\n";
		else
		{
			for (char &c : input)
			{
				if (!std::isdigit(c))
				{
					std::cout << "Found non-digit." << std::endl;
					phone_number_not_valid = 1;
					break;
				}
			}
			if (!phone_number_not_valid)
			{
				new_contact.setPhoneNumber(input);
				field_filled = 1;
			}
		}
	}
	field_filled = 0;
	while(!field_filled)
	{
		std::cout << "Darkest secret: ";
		std::getline(std::cin, input);
		if (input.empty())
			std::cout << "Error: Field cannot be empty\n";
		else
		{
			new_contact.setDarkestSecret(input);
			field_filled = 1;
		}
	}
	m_contacts[m_nextIndex] = new_contact;
	m_nextIndex = (m_nextIndex + 1) % 8;
	if (m_contactCount < 8) m_contactCount++;

	std::cout << "Contact added successfully!\n";
}

std::string Phonebook::formatField(const std::string &field) const
{
	if (field.length() > 10) return field.substr(0, 9) + ".";
	return field;
}

void Phonebook::searchContacts() const
{
	if (m_contactCount == 0)
	{
		std::cout << "Phonebook is empty\n";
		return;
	}

	std::cout << "|     Index|First Name| Last Name|  Nickname|\n";

	for (int i = 0; i < m_contactCount; i++) { displayContactRow(i); }

	std::cout << "Enter index: ";
	int index;
	std::cin >> index;

	std::cin.ignore(10000, '\n');

	if (std::cin.fail())
	{
		std::cin.clear();
		std::cin.ignore(10000, '\n');
		std::cout << "Invalid input\n";
		return;
	}

	if (index < 0 || index >= m_contactCount)
	{
		std::cout << "Invalid index\n";
		return;
	}

	displayContactDetails(index);
}
