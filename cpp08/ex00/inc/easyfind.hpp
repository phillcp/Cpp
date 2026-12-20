#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <exception>
#include <iostream>
#include <iterator>
#include <algorithm>

#define Type_T template<typename T>

class NoMemberFound : public std::exception{
	public:
		virtual const char *what() const throw();
};

Type_T
typename T::iterator easyfind(T &param1, int param2);

#include "easyfind.tpp"

#endif
