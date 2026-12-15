#include "utils/utils.hpp"
#include "ScalarConverter.hpp"
#include <ctype.h>
#include <stdio.h>
#include <cstdlib>


enum e_type
{
	UNKNOW,
	CHAR,
	INT,
	FLOAT,
	DOUBLE,
};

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

static int	PseudoLiterals(std::string const &str)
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

void ScalarConverter::convert(std::string const &str)
{
	// e_type type = UNKNOW;

	if (str.empty())
	{
		std::cerr << RED << "Error : empty string." << endofline;
		return;
	}

	// si nan ou nanf et si c'est les autres char speciaux, return la fonciton qui affiche seulement
	if (PseudoLiterals(str) == SUCCESS)
		return;
	
	unsigned char	c = 0;
	int				i = 0;
	float			f = 0;
	double			d = 0;

	
	(void) c;
	if (str.length() == 1 && isdigit(str[0])) // si c'est 1 seul caractere + si c'est un digit
	{
		d = strtod(str.c_str(), NULL);
		c = static_cast<unsigned char>(d);
		i = static_cast<int>(d);
		f = static_cast<float>(d);

		std::cout << "char: Non displayable" << std::endl; // puisque de 0 a 9 dans ascii non imprimable
		std::cout << "int: " << i << std::endl;
		std::cout << "float: " << f << ".0f" << std::endl;
		std::cout << "double: " << d << ".0" << std::endl;
	}
		
		// not is digit

	std::cout << GREEN << "TEST FIN" << endofline; // a supprimer a la fin, debug
	return;
}












// static bool	isChar(std::string const &str) // est ce un char ? oui / non
// {
// 	if (str[0] >= '0' && str[0] <= '9') // est ce un chiffre ? oui / non
// 		return(false);
// 	else if (str.length() != 1) // est ce que le char n'est pas seul ? oui / non
// 		return(false);
// 	else if (str.length() == 1 && isprint(str[0])) // est ce que le char est seul et le char est imprimable? oui / non
// 		return (true);
// 	return (false); // c'est aucun tu return false
// }

// static e_type	isPseudoLiterals(std::string const &str) // est ce un pseudo litterals ? oui / non
// {
// 	if (str == "nan" || str == "+inf" || str == "-inf")
// 		return (DOUBLE);
// 	if (str == "nanf" || str == "+inff" || str == "-inff")
// 		return (FLOAT);
// 	return (UNKNOW); // c'est aucun tu return false
// }

// void ScalarConverter::convert(std::string const &str)
// {
// 	e_type type = UNKNOW;

// 	if (str.empty())
// 	{
// 		std::cerr << RED << "Error : empty string." << endofline;
// 		return;
// 	}

// 	// si nan ou nanf et si c'est les autres char speciaux, return la fonciton qui affiche seulement
// 	else if (isPseudoLiterals(str) == UNKNOW)
// 		std::cout << "ce n'est pas un pseudo litteral" << std::endl;
// 	else if (isPseudoLiterals(str) == DOUBLE)
// 		std::cout << "c'est un pseudo litteral" << std::endl;
// 	else if (isPseudoLiterals(str) == FLOAT)
// 		std::cout << "c'est un pseudo litteral" << std::endl;

// 	else if (isChar(str) == true)
// 		type = CHAR;

// 	else
// 		std::cout << "enum type : " << type << std::endl;
// 	return;
// }