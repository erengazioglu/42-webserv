#include "network/Client.hpp"

Client::Client()
{
}

Client::Client(const Client& other)
{
	(void)other;
}

Client& Client::operator=(const Client& other)
{
	if (this != &other)
	{
	}
	return *this;
}

Client::~Client()
{
}
