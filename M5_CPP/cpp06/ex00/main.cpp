#include "ScalarConverter.hpp"

int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		std::cerr << "Usage : ./convert <num1>" << std::endl;
		return (1);
	}
	else
	{
		ScalarConverter::convert(argv[1]);
	}
	return (0);
}