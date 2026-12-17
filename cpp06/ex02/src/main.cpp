#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

Base *generate(void){
	int i = std::rand() % 3;
	if (i == 0)
		return new A;
	else if (i == 1)
		return new B;
	else
		return new C;
}

void identify(Base* p){
	if (dynamic_cast<A*>(p))
		std::cout << "A" << std::endl;
	else if (dynamic_cast<B*>(p))
		std::cout << "B" << std::endl;
	else if (dynamic_cast<C*>(p))
		std::cout << "C" << std::endl;
	else
		std::cout << "Base type is unknown" << std::endl;
}

void identify(Base& p){
	try
	{
		(void)dynamic_cast<A&>(p);
		std::cout << "A" << std::endl;
		return ;
	}
	catch (const std::exception&){}
	try
	{
		(void)dynamic_cast<B&>(p);
		std::cout << "B" << std::endl;
		return ;
	}
	catch (const std::exception&){}
	try
	{
		(void)dynamic_cast<C&>(p);
		std::cout << "C" << std::endl;
		return ;
	}
	catch (const std::exception&){}
	std::cout << "Base type is unknown" << std::endl;
}

int main(void)
{
	std::srand(std::time(NULL));

	std::cout << "Testing base1" << std::endl;
	Base *base1 = generate();
	identify(base1);
	identify(*base1);

	std::cout << "Testing base2" << std::endl;
	Base *base2 = generate();
	identify(base2);
	identify(*base2);

	delete base2;
	delete base1;

	return 0;
}
