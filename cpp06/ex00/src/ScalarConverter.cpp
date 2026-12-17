#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter &other) {
	*this = other;
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other) {
	*this = other;
	return *this;
}

ScalarConverter::~ScalarConverter() {}

void ScalarConverter::convert(const std::string &s) {
	size_t pos = s.find(".");
	if (s.length() == 0){
		std::cout << "ScalarConverter: Empty input" << std::endl;
		return ;
	}
	if (pos == std::string::npos) {
		if (isEdge(s))
			return ;
		if (isChar(s))
			return ;
		else if (isInt(s))
			return ;
	}
	else if (pos != std::string::npos) {
		if (s[s.length() - 1] == 'f') {
			if (isFloat(s))
				return ;
		}
		else {
			if (isDouble(s))
				return ;
		}
	}
	std::cout << "ScalarConverter: Invalid Input (not defined)" << std::endl;
}
