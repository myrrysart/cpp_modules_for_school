/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 14:58:41 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/19 11:01:05 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP
#include "Contact.hpp"

class Phonebook
{
  private:
	Contact m_contacts[8];
	int m_contactCount;
	int m_nextIndex;

	std::string formatField(const std::string &field) const;

	void displayContactRow(int index) const;

	void displayContactDetails(int index) const;

  public:
	Phonebook();

	~Phonebook();

	void addContact();

	void searchContacts() const;
};
#endif // PHONEBOOK_HPP
