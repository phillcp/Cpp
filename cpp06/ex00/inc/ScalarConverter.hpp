#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <iostream>
#include <string>
#include <limits>
#include <stdexcept>
#include <cstdlib>
#include <cfloat>
#include <cmath>
#include <iomanip>

# define MinInt std::numeric_limits<int>::min() //-2147483648
# define MaxInt std::numeric_limits<int>::max() //2147483647
# define MaxFloat std::numeric_limits<float>::max() //3.40282e+38
# define MaxDouble std::numeric_limits<double>::max() //1.79769e+308

class ScalarConverter
{

	public:
		static void convert(const std::string &s);
	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter &other);
		ScalarConverter &operator=(const ScalarConverter &other);
		~ScalarConverter();
};
	int isEdge(const std::string &s);
	int isChar(const std::string &s);
	int isInt(const std::string &s);
	int isFloat(const std::string &s);
	int isDouble(const std::string &s);
#endif
