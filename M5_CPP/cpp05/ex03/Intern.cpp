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

// cree un ShrubberyCreationForm avec new (objet cree sur le tas, il reste apres la fonction)
// on renvoie un AForm* : un Shrubbery EST un AForm (heritage)
// appelee par makeForm via functions[i] -> le delete est dans le main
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

// tableau de noms + tableau de pointeurs sur fonctions membres
// nom inconnu -> exception
AForm* Intern::makeForm(const std::string &formName, const std::string &target)
{
	if (target.empty())
		throw EmptyTargetException();
	const std::string forms[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};

	AForm *(Intern::*functions[3])(const std::string &) = {&Intern::createShrubbery, &Intern::createRobotomy, &Intern::createPresidential};

	for (int i=0; i < 3; i++)
	{
		if (formName == forms[i])
		{
			std::cout << "Intern creates " << formName << std::endl;
			return ((this->*functions[i])(target));
		}
	}
	throw UnknownFormException();
}

const char *Intern::UnknownFormException::what() const throw ()
{
	return ("unknown form name (expected: shrubbery creation, robotomy request, presidential pardon)");
}

const char *Intern::EmptyTargetException::what() const throw ()
{
	return ("Target cannot be empty");
}