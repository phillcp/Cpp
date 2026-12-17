#include "ScalarConverter.hpp"

static int isDigit(const char c) {
	if (c >= '0' && c <= '9')
		return 1;
	else
		return 0;
}

static void convertEdge(const std::string &s) {
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	if (s == "nan" || s == "nanf")
	{
		std::cout << "float: nanf" << std::endl;
		std::cout << "double: nan" << std::endl;
	}
	else if (s == "+inf" || s == "+inff")
	{
		std::cout << "float: +inff" << std::endl;
		std::cout << "double: +inf" << std::endl;
	}
	else if (s == "-inf" || s == "-inff")
	{
		std::cout << "float: -inff" << std::endl;
		std::cout << "double: -inf" << std::endl;
	}
}

int isEdge(const std::string &s) {
	if (s == "nan" || s == "nanf" || s == "+inf" || s == "-inf" || s == "+inff" || s == "-inff"){
		convertEdge(s);
		return 1;
	}
	else
		return 0;
}

int isChar(const std::string &s) {
	if (s.length() == 1 && !isDigit(s[0])){
		std::cout << "char: '" << s[0] << "'" << std::endl;
		std::cout << "int: " << static_cast<int>(s[0]) << std::endl;
		std::cout << "float: " << static_cast<float>(s[0]) << ".0f" << std::endl;
		std::cout << "double: " << static_cast<double>(s[0]) << ".0" << std::endl;
		return 1;
	}
	else if (s.length() == 3 && s[0] == '\'' && s[2] == '\'')
	{
		std::cout << "char: '" << s[1] << "'" << std::endl;
		std::cout << "int: " << static_cast<int>(s[1]) << std::endl;
		std::cout << "float: " << static_cast<float>(s[1]) << ".0f" << std::endl;
		std::cout << "double: " << static_cast<double>(s[1]) << ".0" << std::endl;
		return 1;
	}
	else
		return 0;
}

static void printFloat(float value)
{
	std::cout << "float: ";

	if (std::floor(value) == value)
	{
		std::cout << std::fixed << std::setprecision(1) << value << "f" << std::endl;
		std::cout.unsetf(std::ios::fixed);
	}
	else
		std::cout << std::setprecision(7) << value << "f" << std::endl;
	std::cout << std::setprecision(6);
}

static void printDouble(double value)
{
	std::cout << "double: ";

	if (std::floor(value) == value)
	{
		std::cout << std::fixed << std::setprecision(1) << value << std::endl;
		std::cout.unsetf(std::ios::fixed);
	}
	else
		std::cout << std::setprecision(17) << value << std::endl;
	std::cout << std::setprecision(6);
}

static void convertInt(int val) {
	if (val < 0 || val > 127)
		std::cout << "char: Impossible" << std::endl;
	else if (val < 32 || val > 126)
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: '" << static_cast<char>(val) << "'" << std::endl;
	std::cout << "int: " << val << std::endl;
	printFloat(static_cast<float>(val));
	printDouble(static_cast<double>(val));
}

int isInt(const std::string &s) {
	unsigned long value = 0;
	unsigned long limcheck = static_cast<unsigned long>(MaxInt);
	int sign = 1;
	int result = 0;
	unsigned long newDig = 0;
	size_t i = 0;

	if (s[0] == '+' || s[0] == '-') {
		if (s[0] == '-')
		{
			limcheck = static_cast<unsigned long>(MaxInt) + 1;
			sign = -1;
		}
		i++;
	}
	while (i < s.length()) {
		if (!isDigit(s[i]))
			return 0;
		newDig = s[i] - '0';
		if (value > (limcheck - newDig) / 10)
			return 0;
		value = value * 10 + newDig;
		newDig = 0;
		i++;
	}
	if (sign == -1)
	{
		if (value == static_cast<unsigned long>(MaxInt) + 1)
			result = MinInt;
		else
			result = -static_cast<int>(value);
	}
	else
		result = static_cast<int>(value);
	convertInt(result);
	return 1;
}

static void convertFract(double val) {
	float floatVal = static_cast<float>(val);
	if (val < 0 || val > 127)
		std::cout << "char: Impossible" << std::endl;
	else if (val < 32 || val > 126)
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: '" << static_cast<char>(val) << "'" << std::endl;
	if (val > MaxInt || val < MinInt)
		std::cout << "int: Impossible" << std::endl;
	else
		std::cout << "int: " << static_cast<int>(val) << std::endl;
	printFloat(floatVal);
	printDouble(val);
}

int isFloat(const std::string &s) {
	size_t pos = s.find(".");
	size_t i = -1;
	int dig1 = 0;
	int dig2 = 0;

	if (s[0] == '+' || s[0] == '-')
		i++;
	while (++i < s.length())
	{
		if (i == pos && s[i] == '.')
			continue;
		if (i == s.length() - 1 && s[i] == 'f')
			continue;
		if (!isDigit(s[i]))
			return 0;
		if (!dig1 && i < pos && isDigit(s[i]))
			dig1++;
		else if (!dig2 && i > pos && isDigit(s[i]))
			dig2++;
	}
	if (!dig1 || !dig2)
		return 0;
	std::string s2 = s.substr(0, s.length() - 1);
	double value = std::atof(s2.c_str());
	if (value > MaxFloat || value < -MaxFloat)
		return 0;
	convertFract(value);
	return 1;
}

int isDouble(const std::string &s) {
	size_t pos = s.find(".");
	size_t i = -1;
	int dig1 = 0;
	int dig2 = 0;

	if (s[0] == '+' || s[0] == '-')
		i++;
	while (++i < s.length())
	{
		if (i == pos && s[i] == '.')
			continue;
		if (!isDigit(s[i]))
			return 0;
		if (!dig1 && i < pos && isDigit(s[i]))
			dig1++;
		else if (!dig2 && i > pos && isDigit(s[i]))
			dig2++;
	}
	if (!dig1 || !dig2)
		return 0;
	double value = std::atof(s.c_str());
	if (value > MaxDouble || value < -MaxDouble)
		return 0;
	convertFract(value);
	return 1;
}
