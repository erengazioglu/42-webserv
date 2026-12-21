/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ServerManager.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:00:50 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/21 16:10:55 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "shared/ServerConfig.hpp"
#include "network/Server.hpp"
#include <vector>

class ServerManager {
	public:
		ServerManager(const std::vector<ServerConfig>&);
		~ServerManager();
	private:
		ServerManager();
		ServerManager(const ServerManager&);
		ServerManager& operator=(const ServerManager&);
		std::vector<Server> _servers;
		
};


