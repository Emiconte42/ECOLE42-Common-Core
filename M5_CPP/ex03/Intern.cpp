#include "Intern.hpp"
#include "AForm.hpp"
#include "utils/utils.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

Intern::Intern()
{
	if (CALL_LOG)
		std::cout << GREEN << "Intern : Default constructor called" << endofline;
}

Intern::Intern(Intern const & cpy)
{
	if (CALL_LOG)
		std::cout << GREEN << "Intern : Copy constructor called" << endofline;
	*this = cpy;
}

Intern &Intern::operator=(Intern const &other)
{
	if (CALL_LOG)
		std::cout << "Intern : Copy assignment operator called" << endofline;
	(void) other;
	return (*this);
}

Intern::~Intern()
{
	if (CALL_LOG)
		std::cout << BLUE << "Intern : Destructor called" << endofline;
}

AForm	*Intern::createShrubbery(const std::string &target)
{
	return (new ShrubberyCreationForm(target));
}

AForm	*Intern::createRobotomy(const std::string &target)
{
	return (new RobotomyRequestForm(target));
}

AForm	*Intern::createPresidential(const std::string &target)
{
	return (new PresidentialPardonForm(target));
}

// Imagine un tableau de boutons d'ascenseur. Chaque bouton mène à un étage.
// Au lieu d'écrire « si étage 1 alors…, sinon si étage 2 alors… »,
// on appuie sur le bouton numéro i.
// Un pointeur sur fonction membre, c'est un bouton qui mène à une fonction de la classe.
AForm* Intern::makeForm(std::string formName, std::string target)
{
	// si le formName est different de "shrubbery creation", "robotomy request", "presidential pardon"
	// alors il doit retourner une erreur / lancer une exception ? 
	std::string forms[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
	
	AForm *(Intern::*functions[3])(const std::string &) = {&Intern::createShrubbery(), &Intern::createRobotomy(), &Intern::createPresidential()};
	
	// si le nom est connu, il cree le formulaire avec new, puis il afiche Intern creates <form>.
	// il faut utiliser un tableau de pointeurs sur fonctions membres.
	// ne pas oublier le delete, dans le main / ici ?
	for (int i=0; i < 3; i++)
	{
		if (forms[i] == formName)
			(this->*functions[i])(std::string&);
		else
			throw FormNameNotGood();
	}
	std::cout << "puis afficher le texte par operateur" << std::endl;
	return (); //je dois retourner quelque chose
}

const char *Intern::FormNameNotGood::what() const throw ()
{
	return ("Form name is not good");
}

std::ostream & operator<<(std::ostream &o, AForm const &form)
{
	o << "Intern creates ";
	o << form;
	return (o);
}