/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   LocationConfig.cpp                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:26:37 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/19 17:33:17 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "shared/LocationConfig.hpp"
#include "shared/ServerConfig.hpp"

LocationConfig::LocationConfig() {}

LocationConfig::LocationConfig(const LocationConfig& other) {
	(void) other;
}

LocationConfig& LocationConfig::operator=(const LocationConfig& other)
{
	(void) other;
	return *this;
}

LocationConfig::~LocationConfig()
{
}
