/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Server.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 01:41:43 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/21 19:15:57 by egaziogl         ###   ########.fr       */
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
		Server(const std::string& host, const std::string& port);
		~Server();
		int	sock;

	private:
		Server();
		Server(const Server&);
		Server& operator=(const Server&);
};


