#include "Serializer.hpp"

struct Chaussures
{
	int	pointure;
	int	couleur;
};

struct Gateau
{
	double	poids;
};

int	main()
{
	Chaussures	carton;
	carton.pointure = 38;
	carton.couleur = 2;

	// 1. L'adresse du carton, écrite comme un simple numéro
	uintptr_t	numero = reinterpret_cast<uintptr_t>(&carton);

	// 2. BONNE étiquette : on relit le numéro comme une adresse de Chaussures
	Chaussures	*bon = reinterpret_cast<Chaussures *>(numero);
	std::cout << "Bonne etiquette : pointure = " << bon->pointure << std::endl;

	// 3. MAUVAISE étiquette : on relit le même numéro comme une adresse de Gateau
	Gateau		*faux = reinterpret_cast<Gateau *>(numero);
	std::cout << "Mauvaise etiquette : poids = " << faux->poids << std::endl;
	return (0);
}