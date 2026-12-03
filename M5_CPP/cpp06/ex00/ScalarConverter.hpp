#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

// #include <iostream>
#include <string>

/*
ScalarConverter = une methode statique "convert".
Elle prendra un seul parametre sous forme de string
Elle affichera sa valeur dans la serie : char, int, float, double
Ne peut pas etre instanciee, donc classe abstraite ?

*/

class ScalarConverter
{
	private:
		std::string			_string;
// 		int _rawBits; // Un int pour stocker la valeur.
// 		static const int	_fractionalBits = 8; // Un static constant int pour stocker le nombre de fractional bits. Sa valeur sera toujours 8.

	public:
		ScalarConverter();
		ScalarConverter (ScalarConverter const & cpy);
		~ScalarConverter(); // destructeur
	
		ScalarConverter & operator=(ScalarConverter const &other);
		// int getRawBits( void ) const;
// 		void setRawBits( int const raw );
};

#endif