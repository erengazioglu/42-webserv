/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egaziogl <egaziogl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:39:53 by egaziogl          #+#    #+#             */
/*   Updated: 2026/12/19 17:58:48 by egaziogl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#define RST	"\033[0m"
#define RED	"\033[31m"
#define GRN	"\033[32m"
#define YEL	"\033[33m"
#define BLU	"\033[34m"
#define CYN	"\033[36m"

#include <string>
#include <iostream>
#include <iomanip>
#include <netdb.h>

typedef struct addrinfo t_ai;

int print_err(const std::string&);
std::ostream& operator<<(std::ostream&, const t_ai&);

