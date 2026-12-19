/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:56:00 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/19 17:42:35 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "utils.hpp"
#include <sys/types.h>
#include <sys/socket.h>
#include <netdb.h>

typedef struct addrinfo t_ai;

int main(int argc, char** argv)
{
	if (argc < 2) {
		std::cout << RED << "parameter missing\n";
		return 1;
	}
	t_ai hints = {};
	t_ai *result;
	
	hints.ai_family =	AF_INET;
	hints.ai_socktype =	SOCK_STREAM;
	hints.ai_flags =	AI_PASSIVE;

	{
		int err = getaddrinfo(argv[1], "4242", &hints, &result);
		if (err) {
			std::cerr << "getaddrinfo error: " << gai_strerror(err) << '\n';
			return 1;
		}
	}
	std::cout << result->ai_addr << '\n';
	std::cout << result->ai_protocol << '\n';
	std::cout << result->ai_addrlen << '\n';
	std::cout << result->ai_next << '\n';
	freeaddrinfo(result);
}
