/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:56:00 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/21 00:25:38 by egaziogl         ###   ########.fr       */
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
#include <cstdio>
#include <unistd.h>
#include <vector>
#include <poll.h>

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

	if (bind(sock, result->ai_addr, result->ai_addrlen) == -1
		|| listen(sock, 20) == -1) {
		freeaddrinfo(result);
		close(sock);
		return print_err(std::string("bind error: ") + std::strerror(errno));
	}


	std::vector<struct pollfd> fds;
	struct pollfd pfd = {sock, POLLIN, 0};
	fds.push_back(pfd);
	while (std::cin.get() != EOF) {
		int ready = poll(&fds[0], fds.size(), 2000);
		if (ready == 0) {
			std::cout << CYN << "timeout!" << RST << std::endl;
		} else {
			std::cout << GRN << "events: " << ready << RST << std::endl;
			for (size_t i = 0; i < fds.size(); i++) {
				if (fds[i].revents != 0)
					std::cout << "fds[" << i << "]\n";
			}
		}
	}
	

	// close(fd);
	freeaddrinfo(result);
	close(sock);
}
