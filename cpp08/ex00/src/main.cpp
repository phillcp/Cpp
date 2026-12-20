#include "easyfind.hpp"
#include <exception>
#include <iostream>
#include <vector>

int main()
{
	std::vector<int> num_v;
	num_v.push_back(4);
	num_v.push_back(17);
	num_v.push_back(-2);
	num_v.push_back(100);
	std::cout << std::endl;
	std::cout << "Created int vector and added elements {4, 17, -2, 100} " << std::endl;
	std::cout << std::endl;
	std::cout << "Trying to easyfind 17 and 100 in int vector" << std::endl;
	std::cout << std::endl;
	try{
		std::vector<int>::iterator iter = easyfind(num_v, 17);
		std::cout << "Found: " << *iter << std::endl;
		iter = easyfind(num_v, 100);
		std::cout << "Found: " << *iter << std::endl;
	}
	catch (const std::exception &e){
		std::cout << e.what() << std::endl;
	}
	std::cout << std::endl;
	std::cout << "Trying to easyfind 99 in int vector" << std::endl;
	std::cout << std::endl;
	try{
		std::vector<int>::iterator iter = easyfind(num_v, 99);
		std::cout << "Found: " << *iter << std::endl;
	}
	catch (const std::exception &e){
		std::cout << e.what() << std::endl;
	}
	std::cout << std::endl;
	return 0;
}
