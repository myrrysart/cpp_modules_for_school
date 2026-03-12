/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 14:58:06 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/06 14:58:07 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact
{
  private:
	std::string m_firstName;
	std::string m_lastName;
	std::string m_nick;
	std::string m_phoneNumber;
	std::string m_darkestSecret;

  public:
	const std::string &getFirstName() const;
	const std::string &getLastName() const;
	const std::string &getNickname() const;
	const std::string &getPhoneNumber() const;
	const std::string &getDarkestSecret() const;

	void setFirstName(const std::string &name);
	void setLastName(const std::string &name);
	void setNickname(const std::string &name);
	void setPhoneNumber(const std::string &number);
	void setDarkestSecret(const std::string &secret);
	Contact();
	~Contact();
	// TODO:copy constractor, move constractor, assignment operator
};
#endif // CONTACT_HPP
