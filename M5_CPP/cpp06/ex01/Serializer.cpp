#include "Serializer.hpp"

Serializer::Serializer()
{
}

Serializer::Serializer(Serializer const &cpy)
{
	*this = cpy;
}

Serializer & Serializer::operator=(Serializer const &other)
{
	(void) other;
	return (*this);
}

Serializer::~Serializer()
{
}

uintptr_t Serializer::serialize(Data* ptr) // l'adresse du ptr devient un nombre
{
	return reinterpret_cast<uintptr_t>(ptr);
}

Data* Serializer::deserialize(uintptr_t raw) // le nombre redevient une adresse de Data
{
	return reinterpret_cast<Data *>(raw);
}