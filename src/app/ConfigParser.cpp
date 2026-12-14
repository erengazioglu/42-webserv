/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ConfigParser.cpp                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:36:12 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/14 16:36:13 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "app/ConfigParser.hpp"

ConfigParser::ConfigParser()
{
}

ConfigParser::ConfigParser(const ConfigParser& other)
{
	(void)other;
}

ConfigParser& ConfigParser::operator=(const ConfigParser& other)
{
	if (this != &other)
	{
	}
	return *this;
}

ConfigParser::~ConfigParser()
{
}
