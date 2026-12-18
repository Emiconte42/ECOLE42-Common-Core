#ifndef SERIALIZER_HPP
#define SERIALIZER_HPP

#include <string>
#include <iostream>
#include <stdint.h>

typedef struct
{
	float	a;
	int		b;
} Data;

class Serializer // static_cast vérifie que la conversion a un sens, reinterpret_cast ne vérifie rien.
{
	private:
		Serializer();
		Serializer (Serializer const & cpy);
		~Serializer();
		Serializer & operator=(Serializer const &other);
	
	public :
		static uintptr_t serialize(Data* ptr); // uintptr =  type entier non signe
		static Data* deserialize(uintptr_t raw);
};

#endif