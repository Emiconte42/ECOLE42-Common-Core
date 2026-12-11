#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <string>
#include <iostream>

enum validate
{
	SUCCESS = 0,
	ERROR = 1,
};

class ScalarConverter
{
	private:
		ScalarConverter();
		ScalarConverter (ScalarConverter const & cpy);
		~ScalarConverter();
		ScalarConverter & operator=(ScalarConverter const &other);

	public :
		static void	convert(std::string const &str);
};

#endif