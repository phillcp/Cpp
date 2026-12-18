#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <exception>
#include <iostream>

#define ARR_T template<typename T>

ARR_T
class Array
{
	private:
		T *_arr;
		unsigned int _len;
	public:
		Array();
		Array(unsigned int n);
		Array(const Array &other);
		Array &operator=(const Array &other);
		~Array();

		class IndexOutOfBounds : public std::exception{
			public:
				virtual const char *what() const throw();
		};

		T &operator[](unsigned int index);
		T &operator[](unsigned int index) const;
		unsigned int size() const;
};

# include "Array.tpp"

#endif
