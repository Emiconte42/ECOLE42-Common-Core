#include "Serializer.hpp"

int	main()
{
	// Creer Data
	Data	data;
	data.a = 4.2f;
	data.b = 55;

	// L'adresse de data, ecrite comme un num
	uintptr_t	raw;
	raw = Serializer::serialize(&data);

	// le probleme survient par exemple en faisant raw = raw + 3;
	// Le num relu comme une adresse de Data
	Data	*ptr = Serializer::deserialize(raw);


	// Verif qu'on retrouve la mm adresse
	std::cout << "adresse d'origine : " << &data << std::endl;
	std::cout << "num               : " << raw << std::endl;
	std::cout << "adresse retrouvee : " << ptr << std::endl;

	if (ptr == &data)
		std::cout << "OK : meme adresse" << std::endl;
	else
		std::cout << "ERREUR : adresse differente" << std::endl;

	// affichage des num retrouves
	std::cout << "a = " << ptr->a << std::endl;
	std::cout << "b = " << ptr->b << std::endl;

	return (0);
}