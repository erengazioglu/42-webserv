/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ServerConfig.hpp                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:24:06 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/21 19:16:15 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string>
#include <map>
#include <vector>
#include "shared/LocationConfig.hpp"

typedef struct s_listen {
	std::string	host;	
	std::string	port;
}	t_listen;

typedef struct s_logs {
	std::string	access;
	std::string	error;
}	t_logs;

class ServerConfig {
	public:
		ServerConfig();
		ServerConfig(const ServerConfig&);
		ServerConfig& operator=(const ServerConfig&);
		~ServerConfig();
		
		size_t		max_size;
		std::string	root;
		std::string	index;
		t_logs		logs;
		std::map<int, std::string>	error_pages; 
		std::vector<std::string>	names;
		std::vector<t_listen> 		listen;
		std::vector<LocationConfig>	locations;
};


