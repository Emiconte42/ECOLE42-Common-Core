#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <string>
#include <iostream>

enum variable
{
	SUCCESS = 0,
	ERROR = 1,
};

class ScalarConverter
{
	private:
		bool	IsAChar; // est ce un booleen ? oui / non ?
		ScalarConverter();
		ScalarConverter (ScalarConverter const & cpy);
		~ScalarConverter();
		ScalarConverter & operator=(ScalarConverter const &other);
	
	public :

		static void	convert(std::string const &str);
};

// bool	isACharOrNot;

#endif