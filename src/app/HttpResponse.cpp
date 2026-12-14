#include "app/HttpResponse.hpp"

HttpResponse::HttpResponse()
{
}

HttpResponse::HttpResponse(const HttpResponse& other)
{
	(void)other;
}

HttpResponse& HttpResponse::operator=(const HttpResponse& other)
{
	if (this != &other)
	{
	}
	return *this;
}

HttpResponse::~HttpResponse()
{
}
