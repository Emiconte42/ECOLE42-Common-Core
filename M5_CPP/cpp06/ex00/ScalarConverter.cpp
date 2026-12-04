#include "ScalarConverter.hpp"
#include "utils/utils.hpp"

ScalarConverter::ScalarConverter() : ajouter la string
{
	if (CALL_LOG)
		std::cout << "ScalarConvrter : Default constructor called" << std::endl;
	return;
}

Fixed::Fixed (Fixed const & cpy)
{
	if (CALL_LOG)
		std::cout << "ScalarConverter : Copy constructor called" << std::endl;
	*this = cpy;
}

// Fixed & Fixed::operator=(Fixed const &other)
// {
// 	std::cout << "Copy assignment operator called" << std::endl;
// 	this->_rawBits = other.getRawBits();
// 	return (*this);
// }

// Fixed::~Fixed()
// {
// 	std::cout << "Destructor called" << std::endl;

// }

// int Fixed::getRawBits( void ) const
// {
// 	std::cout << "getRawBits member function called" << std::endl;
// 	return (this->_rawBits);
// }

// void Fixed::setRawBits( int const raw )
// {
// 	this->_rawBits = raw;
// 	return;
// }
