/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:56:00 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/19 17:52:13 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "utils.hpp"
#include <sys/types.h>
#include <sys/socket.h>
#include <netdb.h>
#include <string>

typedef struct addrinfo t_ai;

int main(int argc, char** argv)
{
	if (argc < 2)
		return print_err("parameter missing");
	t_ai hints = {};
	t_ai *result;
	
	hints.ai_family =	AF_INET;
	hints.ai_socktype =	SOCK_STREAM;
	hints.ai_flags =	AI_PASSIVE;

	if (int err = getaddrinfo(
		argv[1], "4242", &hints, &result
	))
		return print_err(std::string("getaddrinfo error: ") + gai_strerror(err));

	std::cout << result->ai_addr << '\n';
	std::cout << result->ai_protocol << '\n';
	std::cout << result->ai_addrlen << '\n';
	std::cout << result->ai_next << '\n';
	freeaddrinfo(result);
}
