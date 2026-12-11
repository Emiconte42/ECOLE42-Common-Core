#include "ScalarConverter.hpp"
#include "utils/utils.hpp"

ScalarConverter::ScalarConverter()
{
	if (CALL_LOG)
		std::cout << "ScalarConverter : Default constructor called" << std::endl;
}

ScalarConverter::ScalarConverter(ScalarConverter const &cpy)
{
	if (CALL_LOG)
		std::cout << "ScalarConverter : Copy constructor called" << std::endl;
	*this = cpy;
}

ScalarConverter & ScalarConverter::operator=(ScalarConverter const &other)
{
	if (CALL_LOG)
		std::cout << "ScalarConverter : Copy assignment operator called" << std::endl;
	(void) other;
	return (*this);
}

ScalarConverter::~ScalarConverter()
{
	if (CALL_LOG)
		std::cout << "ScalarConverter : Destructor called" << std::endl;
}

static int	isChar(std::string const &str) // faire du booleen
{
	if (str.length() != 1)
	{
		std::cerr << "isChar : length is too long" << std::endl;
		return (ERROR);
	}
	if ((str >= "A" && str <= "Z") || str >= "a" || str <= "z")
	{
		std::cout << "char : " << str << std::endl;
		return (SUCCESS);
	}
	return (SUCCESS);
}

void ScalarConverter::convert(std::string const &str)
{
	if (isChar(str) == ERROR)
		return;
	(void) str;
	std::cout << "TEST" << std::endl;
}