#include "utils/utils.hpp"
#include "ScalarConverter.hpp"
#include <ctype.h>
#include <stdio.h>

enum e_type
{
	UNKNOW,
	CHAR,
	INT,
	FLOAT,
	DOUBLE,
};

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

static bool	isChar(std::string const &str) // est ce un char ? oui / non
{
	if (str[0] >= '0' && str[0] <= '9') // est ce un chiffre ? oui / non
		return(false);
	else if (str.length() != 1) // est ce que le char n'est pas seul ? oui / non
		return(false);
	else if (str.length() == 1 && isprint(str[0])) // est ce que le char est seul et le char est imprimable? oui / non
		return (true);
	return (false); // c'est aucun tu return false
}

static e_type	isPseudoLiterals(std::string const &str) // est ce un pseudo litterals ? oui / non
{
	if (str == "nan" || str == "+inf" || str == "-inf")
		return (DOUBLE);
	if (str == "nanf" || str == "+inff" || str == "-inff")
		return (FLOAT);
	return (UNKNOW); // c'est aucun tu return false
}

void ScalarConverter::convert(std::string const &str)
{
	e_type type = UNKNOW;

	if (str.empty())
	{
		std::cerr << RED << "Error : empty string." << endofline;
		return;
	}
	if (isChar(str) == true)
		type = CHAR;
	if (isPseudoLiterals(str) == UNKNOW)
		std::cout << "ce n'est pas un pseudo litteral" << std::endl;
	else
		std::cout << "c'est un pseudo litteral" << std::endl;
	std::cout << "enum type : " << type << std::endl;
	return;
}