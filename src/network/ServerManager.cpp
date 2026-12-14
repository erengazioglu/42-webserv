#include "network/ServerManager.hpp"

ServerManager::ServerManager()
{
}

ServerManager::ServerManager(const ServerManager& other)
{
	(void)other;
}

ServerManager& ServerManager::operator=(const ServerManager& other)
{
	if (this != &other)
	{
	}
	return *this;
}

ServerManager::~ServerManager()
{
}
