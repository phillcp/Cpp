#ifndef SPAN_HPP
#define SPAN_HPP

#include <exception>
#include <iostream>
#include <iterator>
#include <algorithm>
#include <vector>

class Span{
	private:
		std::vector<int> _intVector;
		unsigned int _maxSize;
	public:
		Span();
		Span(unsigned int N);
		Span(const Span &other);
		Span& operator=(const Span &other);
		~Span();
		void addNumber(int a);
		// void addNumber(int start, int end);
		unsigned int longestSpan() const;
		unsigned int shortestSpan() const;
};

class FullSpan : public std::exception{
	public:
		virtual const char *what() const throw();
};

class TooManyElements : public std::exception{
	public:
		virtual const char *what() const throw();
};

class NotEnoughElements : public std::exception{
	public:
		virtual const char *what() const throw();
};

#endif
