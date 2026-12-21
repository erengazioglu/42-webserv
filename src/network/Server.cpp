/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Server.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 01:42:17 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/21 10:26:15 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "network/Server.hpp"

typedef std::runtime_error t_err;

Server::Server() {}

Server::Server(const std::string& host, const std::string& port) {
	t_ai hints = {};
	t_ai *result;
	
	hints.ai_family =	AF_INET;
	hints.ai_socktype =	SOCK_STREAM;
	hints.ai_flags =	AI_PASSIVE;

	if (int err = getaddrinfo(host.c_str(), port.c_str(), &hints, &result))
		throw t_err(std::string("getaddrinfo error: ") + gai_strerror(err));
	sock = socket(
		result->ai_family,
		result->ai_socktype | SOCK_NONBLOCK,
		result->ai_protocol
	);
	if (sock == -1) {
		freeaddrinfo(result);
		throw t_err(std::string("socket error: ") + std::strerror(errno));
	}
	if (bind(sock, result->ai_addr, result->ai_addrlen) == -1
		|| listen(sock, 20) == -1) {
		close(sock);
		freeaddrinfo(result);
		throw t_err(std::string("bind error: ") + std::strerror(errno));
	}
}

Server::Server(const Server& other)
{
	(void)other;
}

Server& Server::operator=(const Server& other)
{
	if (this != &other)
	{
	}
	return *this;
}

Server::~Server() {
	close(sock);
}
