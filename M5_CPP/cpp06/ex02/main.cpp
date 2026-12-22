#include "Base.hpp"
#include <cstdlib>
#include <ctime>

Base *generate(void)
{
	std::srand(std::time(NULL)); // l'outil pour le hasard
	int aleatoire = std::rand() % 30; // un nombre entre 0 et 29
	if (aleatoire >= 0 && aleatoire <= 9)
		return (new A());
	else if (aleatoire >= 10 && aleatoire <= 19)
		return (new B());
	return (new C());
}
void identify(Base* p)
{
	// Elle affiche le vrai type de l'objet pointe par p : "A", "B" ou "C".
	if (p != NULL)
	{
		if (dynamic_cast<A *>(p))
		{
			std::cout << "Base* = Confirmed as an type A" << std::endl;
			return;
		}
		else if (dynamic_cast<B *>(p))
		{
			std::cout << "Base* = Confirmed as an type B" << std::endl;
			return;
		}
		else if (dynamic_cast<C *>(p))
		{
			std::cout << "Base* = Confirmed as an type C" << std::endl;
			return;
		}
	}
	std::cout << "Base* = Type Unknown" << std::endl;
}
void identify(Base& p)
{
	// Elle affiche le vrai type de l'objet reference par p : "A", "B" ou "C".
	try {
		dynamic_cast<A &>(p);
		std::cout << "Base& = Confirmed as an type A" << std::endl;
		return;
	} catch (std::exception &e) {}

	try {
		dynamic_cast<B &>(p);
		std::cout << "Base& = Confirmed as an type B" << std::endl;
		return;
	} catch (std::exception &e) {}

	try {
		dynamic_cast<C &>(p);
		std::cout << "Base& = Confirmed as an type C" << std::endl;
		return;
	} catch (std::exception &e) {}

	std::cout << "Base& = Type Unknown" << std::endl;
}

int	main(void)
{
	{
	std::cout << YELLOW << "----- TEST DE BASE -----" << endofline;
	Base	*base = generate();
	identify(base); // Version pointeur : on donne l'adresse de l'objet.
	identify(*base); // Version reference : on donne l'objet lui-meme.
	delete base; // Libere l'objet cree avec new dans generate.
	}

	{
	std::cout << YELLOW << "\n ----- TEST AVEC NULL -----" << endofline;
	Base	*null = NULL;
	identify(null);
	}

	{
	std::cout << YELLOW << "\n ----- TEST AVEC A -----" << endofline;
	A a; // Cree un objet a de type A, qui herite de Base.
	identify(&a); // Version pointeur : on donne l'adresse de a.
	identify(a); // Version reference : on donne l'objet a lui-meme.
	}

	{
	std::cout << YELLOW << "\n ----- TEST AVEC B -----" << endofline;
	B b;
	identify(&b);
	identify(b);
	}

	{
	std::cout << YELLOW << "\n ----- TEST AVEC C -----" << endofline;
	C c;
	identify(&c);
	identify(c);
	}


	return (0);
}