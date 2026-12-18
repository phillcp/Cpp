#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <iostream>

#define PX_T template<typename Proxy>

PX_T
void swap(Proxy &param1, Proxy &param2){
	Proxy swap;
	
	swap = param1;
	param1 = param2;
	param2 = swap;
}

PX_T
Proxy min(const Proxy &param1, const Proxy &param2)
{
	if (param2 > param1)
		return (param1);
	else
		return (param2);
}

PX_T
Proxy max(const Proxy &param1, const Proxy &param2)
{
	if (param2 < param1)
		return (param1);
	else
		return (param2);
}

#endif
