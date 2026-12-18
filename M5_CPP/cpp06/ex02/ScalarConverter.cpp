#include "utils/utils.hpp"
#include "ScalarConverter.hpp"
#include <cctype>
#include <cstdlib>
#include <iomanip>
#include <climits>

/*
----------------------------------------------- FORME CANONIQUE -----------------------------------------------
*/

ScalarConverter::ScalarConverter()
{}

ScalarConverter::ScalarConverter(ScalarConverter const &cpy)
{
	*this = cpy;
}

ScalarConverter & ScalarConverter::operator=(ScalarConverter const &other)
{
	(void) other;
	return (*this);
}

ScalarConverter::~ScalarConverter()
{
}
