#pragma once
class HandlerResult
{
public:
	HandlerResult() {}
	HandlerResult(const HandlerResult& other) { (void)other; }
	HandlerResult& operator=(const HandlerResult& other)
	{
		if (this != &other)
		{
		}
		return *this;
	}
	~HandlerResult() {}
};


