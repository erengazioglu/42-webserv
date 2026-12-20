/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:56:00 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/20 13:43:02 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "utils.hpp"
#include <sys/types.h>
#include <sys/socket.h>
#include <netdb.h>
#include <string>
#include <cstring>
#include <cerrno>
#include <unistd.h>

int main(int argc, char** argv)
{
	if (argc < 2)
		return print_err("parameter missing");
	t_ai hints = {};
	t_ai *result;
	
	hints.ai_family =	AF_INET;
	hints.ai_socktype =	SOCK_STREAM;
	hints.ai_flags =	AI_PASSIVE;

	if (int err = getaddrinfo(argv[1], "4242", &hints, &result))
		return print_err(std::string("getaddrinfo error: ") + gai_strerror(err));
	std::cout << *result;

	int sock = socket(
		result->ai_family, 
		result->ai_socktype | SOCK_NONBLOCK,
		result->ai_protocol);
	if (sock == -1) {
		freeaddrinfo(result);
		return print_err(std::string("error creating socket: ") + std::strerror(errno));
	}
	std::cout << "---\nsocket fd: " << sock << '\n';

	if (bind(sock, result->ai_addr, result->ai_addrlen) == -1) {
		freeaddrinfo(result);
		close(sock);
		return print_err(std::string("bind error: ") + std::strerror(errno));
	}

	freeaddrinfo(result);
	close(sock);
}
