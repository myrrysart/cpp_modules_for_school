/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 14:56:40 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/06 14:56:55 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(int argc, char *argv[])
{
	std::string line =
	    (argc > 1) ? argv[1] : "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	for (int i = 2; i < argc; i++) line.append(std::string(argv[i]));
	for (std::basic_string<char>::size_type i = 0; i < line.length(); i++)
		line[i] = std::toupper(line[i]);
	std::cout << line << std::endl;
}
