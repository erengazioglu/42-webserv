/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:56:00 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/21 19:29:48 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "utils.hpp"
#include "network/Server.hpp"
#include "network/ServerManager.hpp"
#include "shared/ServerConfig.hpp"
// #include <sys/types.h>
// #include <sys/socket.h>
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
	std::vector<ServerConfig> sc(2);
	t_listen l = {argv[1], "4242"};
	sc[0].listen.push_back(l);
	l.port = "8484";
	sc[0].listen.push_back(l);
	l.port = "6666";
	sc[1].listen.push_back(l);
	ServerManager sm(sc);
	
	// Server serv(argv[1], "4242");
	
	// std::vector<struct pollfd> fds;
	// struct pollfd pfd = {serv.sock, POLLIN, 0};
	// fds.push_back(pfd);
	// pfd.fd = 0;
	// fds.push_back(pfd);
	// while (std::cin.get() != EOF) {
	// 	int ready = poll(&fds[0], fds.size(), 2000);
	// 	if (ready == 0) {
	// 		std::cout << CYN << "timeout!" << RST << std::endl;
	// 	} else {
	// 		std::cout << GRN << "events: " << ready << RST << std::endl;
	// 		for (size_t i = 0; i < fds.size(); i++) {
	// 			if (fds[i].revents != 0)
	// 				std::cout << "fds[" << i << "]\n";
	// 		}
	// 	}
	// }
}
