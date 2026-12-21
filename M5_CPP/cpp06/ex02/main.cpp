#include "Base.hpp"
#include <cstdlib> // rand, srand
#include <ctime> // time

// Exemple :
// Dans un refuge, il y a des chats, des chiens et des lapins. 
// Tous sont des animaux. Chacun porte un collier avec son vrai nom d'espece.
// Les classes A, B, C heritent de Base. Le collier, c'est virtual.

// La mise en boite. Lea lance un de, sans rien dire.
// Selon le resultat, elle prend un chat, un chien ou un lapin.
// Elle le met dans une boite et ecrit dessus seulement « Animal ».
// C'est generate. Elle renvoie la boite : un Base*.

// Tom reçoit la boite. Il ne voit que « Animal ».
// Il demande : « Tu es un chat ? » Le scanner lit le collier. Si c'est non, il rend un papier vide.
// Tom passe a la question suivante : « Un chien ? »
// Le scanner dit oui, et Tom annonce : « Chien ! »
// C'est identify(Base* p). Le scanner, c'est dynamic_cast. Le papier vide, c'est NULL.

// Zoe fait le meme travail, mais son scanner ne sait pas rendre de papier vide.
// Quand c'est non, il declenche une alarme.
// Zoe coupe l'alarme, puis pose la question suivante.
// C'est identify(Base& p). L'alarme, c'est une exception.
// La couper, c'est try / catch.

// Tom et Zoe ont donne la meme reponse. On libere l'animal.
// C'est le main, qui finit par delete.

Base *generate(void)
{
	// Elle instancie aleatoirement A, B ou C et renvoie l'instance sous forme de pointeur sur Base.
	// Utilisez ce que vous voulez pour implementer le choix aleatoire.
	std::srand(std::time(NULL)); // l'outil pour le hasard
	int aleatoire = std::rand() % 30; // un nombre entre 0 et 29
	// std::cout << "aleatoire :" << aleatoire << std::endl;
	if (aleatoire >= 0 && aleatoire <= 9) // selon le chiffre il retourne A, B ou C
		return (new A());
	else if (aleatoire >= 10 && aleatoire <= 19)
		return (new B());
	return (new C());
}
void identify(Base* p)
{
	// Elle affiche le vrai type de l'objet pointe par p : "A", "B" ou "C".
	if (dynamic_cast)
	
	std::cout << "identify 1" << std::endl;
}
void identify(Base& p)
{
	// Elle affiche le vrai type de l'objet reference par p : "A", "B" ou "C".
	// Utiliser un pointeur dans cette fonction est interdit.

	(void) p;
	std::cout << "identify 2" << std::endl;
}

int	main(void)
{
	Base	*base = generate(); // Recevoir la boîte de Léa (generate).
	identify(base); // La donner à Tom (identify avec un pointeur).
	identify(*base); // La donner à Zoé (identify avec une référence).
	delete base; // Libérer l'animal.
	return (0);
}