#include "app/HttpRequest.hpp"

HttpRequest::HttpRequest()
{
}

HttpRequest::HttpRequest(const HttpRequest& other)
{
	(void)other;
}

HttpRequest& HttpRequest::operator=(const HttpRequest& other)
{
	if (this != &other)
	{
	}
	return *this;
}

HttpRequest::~HttpRequest()
{
}
