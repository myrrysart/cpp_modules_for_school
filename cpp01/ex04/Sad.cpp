/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Sad.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 16:13:29 by jyniemit          #+#    #+#             */
/*   Updated: 2026/02/18 18:45:16 by jyniemit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Sad.hpp"

Sad::Sad(std::string new_input_file, std::string new_find, std::string to_replace)
	: find(new_find)
	, replace(to_replace)
	, input_file(new_input_file.c_str())
	, output_file((new_input_file + ".replace").c_str())	
{
	DEBUG_LOG("Created Sad for " << this->find);
}
Sad::~Sad()
{
	DEBUG_LOG("Destroyed Sad for " << this->find);
}

void	Sad::replaceAll()
{
	std::string	line;
	
	while (std::getline(this->input_file, line))
	{
		size_t	pos = 0;
		while ((pos = line.find(this->find, pos)) != std::string::npos)
		{
			line.erase(pos, this->find.length());
			line.insert(pos, this->replace);
			pos += this->replace.length();
		}
		this->output_file << line;
		if (!this->input_file.eof())
			this->output_file << std::endl;
	}
}
