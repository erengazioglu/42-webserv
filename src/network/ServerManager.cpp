/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ServerManager.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:57:36 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/21 19:29:41 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "network/ServerManager.hpp"

ServerManager::ServerManager() {}
ServerManager::ServerManager(const ServerManager&) {}
ServerManager& ServerManager::operator=(const ServerManager&) {
	return *this;
}

ServerManager::ServerManager(const std::vector<ServerConfig>& configs) {
	for (size_t i = 0; i < configs.size(); i++) {
		for (size_t l = 0; l < configs[i].listen.size(); l++) {
			// std::cout << configs[i].listen[l].port << '\n';
			_servers.push_back(Server(
				configs[i].listen[l].host,
				configs[i].listen[l].port
			));
		}
	}
}

ServerManager::~ServerManager() {
	
}
