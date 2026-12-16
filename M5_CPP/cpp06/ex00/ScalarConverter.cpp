#include "utils/utils.hpp"
#include "ScalarConverter.hpp"
#include <ctype.h>
#include <stdio.h>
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

/*
------------------------------------------------- CONVERTION -------------------------------------------------
*/

static int	pseudoLiterals(std::string const &str)
{
	if (str == "nan" || str == "nanf")
	{
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: nanf" << std::endl;
		std::cout << "double: nan" << std::endl;
		return (SUCCESS);
	}
	else if (str == "+inf" || str == "+inff")
	{
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: +inff" << std::endl;
		std::cout << "double: +inf" << std::endl;
		return (SUCCESS);
	}
	else if (str == "-inf" || str == "-inff")
	{
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: -inff" << std::endl;
		std::cout << "double: -inf" << std::endl;
		return (SUCCESS);
	}
	else if (str == "inf" || str == "inff")
	{
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: inff" << std::endl;
		std::cout << "double: inf" << std::endl;
		return (SUCCESS);
	}
	return (ERROR);
}

static int	oneAndDigit(std::string const &str)
{
	if (str.length() == 1 && isdigit(str[0])) 
	{
		double			d = strtod(str.c_str(), NULL);
		// unsigned char	c = static_cast<unsigned char>(d); // pas besoin car Non displayable
		int				i = static_cast<int>(d);
		float			f = static_cast<float>(d);

		std::cout << "char: Non displayable" << std::endl; // puisque de 0 a 9 dans ascii non imprimable
		std::cout << "int: " << i << std::endl;
		std::cout << "float: " << f << ".0f" << std::endl;
		std::cout << "double: " << d << ".0" << std::endl;
		return (SUCCESS);
	}
	return (ERROR);
}

// 

static int	oneAndChar(std::string const &str)
{
	if (str.length() == 1 && !isdigit(str[0]))
	{
		unsigned char	c = static_cast<unsigned char>(str[0]);
		int				i = static_cast<int>(str[0]);
		float			f = static_cast<float>(str[0]);
		double			d = static_cast<double>(str[0]);

		std::cout << "char: '"  << c << "'" << std::endl;
		std::cout << "int: " << i << std::endl;
		std::cout << "float: " << f << ".0f" << std::endl;
		std::cout << "double: " << d << ".0" << std::endl;
		return (SUCCESS);
	}
	return (ERROR);
}

static int	nombre(std::string const &str)
{

	char			*ptr;
	double			d = strtod(str.c_str(), &ptr);

	// std::string	reste = ;

	if (static_cast<std::string>(ptr) != "f" && static_cast<std::string>(ptr) != "")
		return (ERROR);
	unsigned char	c = static_cast<unsigned char>(d);
	int				i = static_cast<int>(d);
	float			f = static_cast<float>(d);

	if (!std::isprint(c))
		std::cout << "char: Non displayable" << std::endl; // non imprimable > 9
	else
		std::cout << "char: " << c << std::endl;
	if (d > INT_MAX || d < INT_MIN) // gestion des overflow
		std::cout << "int: Overflow" << std::endl;
	else
		std::cout << "int: " << i << std::endl;
	std::cout << std::fixed << std::setprecision(5);
	std::cout << "float: " << f << "f" << std::endl;
	std::cout << "double: " << d << std::endl;
	return (SUCCESS);
}

/*
-------------------------------------------- FONCTION DU SUJET --------------------------------------------
*/

void ScalarConverter::convert(std::string const &str)
{
	if (str.empty()) // gestion de ./convert "" ou ./convert ''
	{
		std::cerr << RED << "Error : empty string." << endofline;
		return;
	}

	if (pseudoLiterals(str) == SUCCESS) // inf, inff, +inf, +inff, -inf, -inff, nan, nanf
		return;
	
	if (oneAndDigit(str) == SUCCESS) // '0', '1', '2', '3', '4', '5', '6', '7', '8', '9'
		return;
	if (oneAndChar(str) == SUCCESS) // 'a', 'b', 'c', '%', '*'...
		return;

	if (nombre(str) == SUCCESS)
		return;

	std::cerr << RED << "Probleme" << endofline;
	return;
}