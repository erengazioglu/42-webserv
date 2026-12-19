/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   LocationConfig.cpp                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:26:37 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/16 22:28:28 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "shared/LocationConfig.hpp"
#include "shared/ServerConfig.hpp"

LocationConfig::LocationConfig()
	: ServerConfig() {}

LocationConfig::LocationConfig(const LocationConfig& other)
	: ServerConfig(other) {
	(void) other;
}

LocationConfig& LocationConfig::operator=(const LocationConfig& other)
{
	if (this != &other) {
		ServerConfig::operator=(other);
	}
	return *this;
}

LocationConfig::~LocationConfig()
{
}
