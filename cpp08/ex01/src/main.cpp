#include "Span.hpp"

int main()
{
	std::cout << std::endl;
	std::cout << "subject tests" << std::endl;
Span sp = Span(5);
sp.addNumber(6);
sp.addNumber(3);
sp.addNumber(17);
sp.addNumber(9);
sp.addNumber(11);
std::cout << sp.shortestSpan() << std::endl;
std::cout << sp.longestSpan() << std::endl;
std::cout << std::endl;
std::cout << "end of subject tests" << std::endl;
std::cout << std::endl;
std::cout << std::endl;

Span testVector1(100002);
int i = 1;
while (i < 100000 + 1){
	testVector1.addNumber(i);
	i++;	
}
// testVector1.addNumber(1, 100000);
std::cout << "Created testVector1(100002) and added numbers from 1 -> 100000" << std::endl;
std::cout << std::endl;
std::cout << "testVector1 longestSpan: "<< testVector1.longestSpan() << std::endl;
std::cout << "testVector1 shortestSpan: "<< testVector1.shortestSpan() << std::endl;
std::cout << std::endl;
std::cout << std::endl;

try{
	testVector1.addNumber(-1);
}
catch (std::exception &e){
	std::cout << e.what() << std::endl;
}
try{
	testVector1.addNumber(1);
}
catch (std::exception &e){
	std::cout << e.what() << std::endl;
}
std::cout << "added -1 and duplicate 1 to testVector1"<< std::endl;
std::cout << std::endl;
std::cout << "new testVector1 longestSpan: "<< testVector1.longestSpan() << std::endl;
std::cout << "testVector1 shortestSpan: "<< testVector1.shortestSpan() << std::endl;
std::cout << std::endl;
std::cout << std::endl;

std::cout << "testing overflow by trying to add 1 more element to testVector1" << std::endl;
std::cout << std::endl;
try{
	testVector1.addNumber(-1);
}
catch (std::exception &e){
	std::cout << e.what() << std::endl;
}
std::cout << std::endl;
std::cout << std::endl;

Span testVector2(1);
testVector2.addNumber(1);
std::cout << "created testVector2(1) and added 1 number 1" << std::endl;
std::cout << std::endl;
std::cout << "testing longest and shortest Span with insuficient elements" << std::endl;
std::cout << std::endl;
try
{
	testVector2.longestSpan();
}
catch(const std::exception& e)
{
	std::cout << e.what() << std::endl;
}
try
{
	testVector2.shortestSpan();
}
catch(const std::exception& e)
{
	std::cout << e.what() << std::endl;
}
std::cout << std::endl;
}

