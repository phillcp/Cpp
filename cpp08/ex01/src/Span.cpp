#include "Span.hpp"

Span::Span() : _maxSize(0){}

Span::Span(unsigned int N) : _maxSize(N){}

Span::Span(const Span &other){
	*this = other;
}

Span &Span::operator=(const Span &other){
	if (this != &other){
		_maxSize = other._maxSize;
		_intVector = other._intVector;
	}
	return *this;
}

Span::~Span(){}

void Span::addNumber(int i){
	if (_intVector.size() + 1 > _maxSize)
		throw FullSpan();
	_intVector.push_back(i);
}

// void Span::addNumber(int start, int end){
// 	if (_intVector.size() + (start - end) > _maxSize)
// 		throw TooManyElements();
// 	while (start < end + 1){
// 		addNumber(start);	
// 	}
// }

unsigned int Span::longestSpan() const{
	std::vector<int> sortVec = _intVector;

	if (_intVector.size() < 2)
		throw NotEnoughElements();
	std::sort(sortVec.begin(), sortVec.end());
	return sortVec[sortVec.size() - 1] - sortVec[0];
}

unsigned int Span::shortestSpan() const{
	std::vector<int> sortVec = _intVector;
	unsigned int	minSpan;
	unsigned int	tmpSpan;
	bool	check = 0;

	if (_intVector.size() < 2)
		throw NotEnoughElements();
	std::sort(sortVec.begin(), sortVec.end());
	for (unsigned int i = 1; i < sortVec.size() - 1; i++){
		if (!check){
			minSpan = sortVec[i] - sortVec[i - 1];
			check = 1;
		}
		else if (minSpan > (tmpSpan = sortVec[i] - sortVec[i - 1]))
			minSpan = tmpSpan;
	}
	return minSpan;
}

const char *TooManyElements::what() const throw(){
	return "Trying to add too many elements";
}

const char *NotEnoughElements::what() const throw(){
	return "Not enough elements to ascertain a Span";
}

const char *FullSpan::what() const throw(){
	return "Span is full, cannot add any more members";
}
