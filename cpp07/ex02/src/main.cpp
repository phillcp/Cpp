#include "Array.hpp"

int main(void)
{
	Array<int> default_arr;
	std::cout << std::endl;
	std::cout << "created empty default_arr" << std::endl;
	std::cout << std::endl;
	std::cout << "default_arr size: " << default_arr.size() << std::endl;
	std::cout << "trying default_arr[0]" << std::endl;
	try {
		default_arr[0];
	}
	catch (std::exception &e){
		std::cout << "Exception:" << e.what() << std::endl;
	}
	std::cout << std::endl;
	std::cout << std::endl;

	Array<int> int_arr(3);
	std::cout << "created int_arr(3)" << std::endl;
	std::cout << std::endl;
	std::cout << "int_arr size: " << int_arr.size() << std::endl;
	std::cout << std::endl;
	std::cout << "populating and trying int_arr[]" << std::endl;
	for (unsigned int i = 0; i < 3; i++){
		try {
			std::cout << "int_arr[" << i << "]: " << (int_arr[i] = i + 1) << std::endl;
		}
		catch (std::exception &e){
			std::cout << e.what() << std::endl;
		}
	}
	std::cout << std::endl;
	std::cout << std::endl;

	Array<int> int_arr2(int_arr);
	std::cout << "created int_arr2(int_arr)" << std::endl;
	std::cout << std::endl;
	std::cout << "int_arr2 size: " << int_arr2.size() << std::endl;
	for (unsigned int i = 0; i < 3; i++){
		try {
			std::cout << "int_arr2[" << i << "]: " << int_arr2[i] << std::endl;
		}
		catch (std::exception &e){
			std::cout << e.what() << std::endl;
		}
	}
	std::cout << std::endl;
	std::cout << std::endl;

	default_arr = int_arr;
	std::cout << "default_arr = int_arr" << std::endl;
	std::cout << std::endl;
	std::cout << "default_arr new size: " << default_arr.size() << std::endl;
	for (unsigned int i = 0; i < 3; i++){
		try {
			std::cout << "default_arr[" << i << "]: " << default_arr[i] << std::endl;
		}
		catch (std::exception &e){
			std::cout << e.what() << std::endl;
		}
	}
	std::cout << std::endl;
	std::cout << "changing values in default_arr" << std::endl;
	for (unsigned int i = 0; i < 3; i++){
		try {
			std::cout << "default_arr[" << i << "]: " << (default_arr[i] = i + 1 + 3) << std::endl;
		}
		catch (std::exception &e){
			std::cout << e.what() << std::endl;
		}
	}
	std::cout << std::endl;
	std::cout << "int_arr maintains its values" << std::endl;
	for (unsigned int i = 0; i < 3; i++){
		try {
			std::cout << "int_arr[" << i << "]: " << int_arr[i] << std::endl;
		}
		catch (std::exception &e){
			std::cout << e.what() << std::endl;
		}
	}
	return 0;
}
