/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:50:34 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/19 18:01:53 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.hpp"

int print_err(const std::string& err) {
	std::cerr << RED << err << RST << '\n';
	return -1;
}

std::ostream& operator<<(std::ostream& os, const t_ai& addrinfo) {
	return os << std::left
		<< std::setw(14) << "ai_addr: " << addrinfo.ai_addr << '\n'
		<< std::setw(14) << "ai_protocol: " << addrinfo.ai_protocol << '\n'
		<< std::setw(14) << "ai_addrlen: " << addrinfo.ai_addrlen << '\n'
		<< std::setw(14) << "ai_next: " << addrinfo.ai_next << '\n';
	
}