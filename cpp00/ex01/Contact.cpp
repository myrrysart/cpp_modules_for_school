/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 14:57:30 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/06 14:57:34 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact() {};
Contact::~Contact() {};
const std::string &Contact::getFirstName() const { return m_firstName; }
const std::string &Contact::getLastName() const { return m_lastName; }
const std::string &Contact::getNickname() const { return m_nick; }
const std::string &Contact::getPhoneNumber() const { return m_phoneNumber; }
const std::string &Contact::getDarkestSecret() const { return m_darkestSecret; }

void Contact::setFirstName(const std::string &name) { m_firstName = name; }
void Contact::setLastName(const std::string &name) { m_lastName = name; }
void Contact::setNickname(const std::string &name) { m_nick = name; }
void Contact::setPhoneNumber(const std::string &number)
{
	m_phoneNumber = number;
}
void Contact::setDarkestSecret(const std::string &secret)
{
	m_darkestSecret = secret;
}
