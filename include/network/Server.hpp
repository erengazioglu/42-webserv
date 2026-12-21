/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Server.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 01:41:43 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/21 10:25:24 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "utils.hpp"
#include <string>
#include <stdexcept>	// runtime_error
#include <cerrno>		// errno
#include <cstring>		// strerror
#include <unistd.h>		// close

class Server {
	public:
		Server(const std::string& port);
		Server(const std::string& host, const std::string& port);
		Server(const Server& other);
		Server& operator=(const Server& other);
		~Server();
		int	sock;

	private:
		Server();
};


