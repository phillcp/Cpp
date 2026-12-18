#include "iter.hpp"

void minus_one_int(int &i){
	i -= 1;
}

void minus_one(std::string &s){
	for (size_t i = 0; i < s.length(); i++){
		s[i] -= 1;
	}
}

int main( void ) {
	int arr[] = {2,3,4,5,6,7,8,9,10};
	std::string s_arr[] = {"bcdefghijklmnopqrstuvwxyz{","BCDEFGHIJKLMNOPQRSTUVWXYZ["};

	std::cout << "OG string1: { " << s_arr[0] << " }" << std::endl;
	std::cout << "OG string2: { " << s_arr[1] << " }" << std::endl << std::endl;
	::iter(s_arr, 2, minus_one);
	std::cout << "Iter'ed string1: { " << s_arr[0] << " }" << std::endl;
	std::cout << "Iter'ed string2: { " << s_arr[1] << " }" << std::endl << std::endl;
	std::cout << "OG int array: { ";
	for (size_t i = 0; i < 9; i++){
		std::cout << arr[i];
		if (i != 8)
			std::cout << ", ";
	}
	std::cout << " }" << std::endl;
	::iter(arr, 9, minus_one_int);
	std::cout << "Iter'ed int array: { ";
	for (size_t i = 0; i < 9; i++){
		std::cout << arr[i];
		if (i != 8)
			std::cout << ", ";
	}
	std::cout << " }" << std::endl;
return 0;
}
