#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"
#include "utils/utils.hpp"
#include <cstdlib>
#include <ctime>

void	title(int i, std::string const &str)
{
	std::cout << std::endl << BOLD_YELLOW << "===== TEST " << i << " : " << str << endofline;
}

// exemple du sujet
void	testSubjectExample()
{
	title(1, "exemple du sujet");
	try
	{
		Intern		someRandomIntern;
		AForm		*rrf;
		Bureaucrat	boss("Boss", 1);

		rrf = someRandomIntern.makeForm("robotomy request", "Bender");
		std::cout << *rrf << std::endl;
		boss.signForm(*rrf);
		boss.executeForm(*rrf);
		delete rrf;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// les 3 formulaires avec une vraie cible : tout est ok
void	testAllForms()
{
	title(2, "les 3 formulaires");
	try
	{
		Intern		intern;
		Bureaucrat	boss("Boss", 1);
		AForm		*form;

		form = intern.makeForm("shrubbery creation", "home");
		boss.signForm(*form);
		boss.executeForm(*form);
		delete form;

		std::cout << std::endl;

		form = intern.makeForm("robotomy request", "Bender");
		boss.signForm(*form);
		boss.executeForm(*form);
		delete form;

		std::cout << std::endl;

		form = intern.makeForm("presidential pardon", "Bob");
		boss.signForm(*form);
		boss.executeForm(*form);
		delete form;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// mauvais nom -> exception
void	testUnknownForm()
{
	title(3, "mauvais nom");
	Intern	intern;

	try
	{
		AForm	*form = intern.makeForm("Shrubbery creation", "Bob");
		delete form;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// cible vide -> exception levee avant le new, donc rien a delete
void	testEmptyTarget()
{
	title(4, "cible vide");
	Intern	intern;

	try
	{
		AForm	*form = intern.makeForm("shrubbery creation", "");
		delete form;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// presidential : sign 25, exec 5
void	testGradesStillApply()
{
	title(5, "grades");
	try
	{
		Intern		intern;
		Bureaucrat	clerk("Clerk", 26);
		Bureaucrat	minister("Minister", 20);
		Bureaucrat	president("President", 5);
		AForm		*form = intern.makeForm("presidential pardon", "Bob");

		std::cout << MAGENTA;
		president.executeForm(*form);	// pas signe
		std::cout << BLUE;
		clerk.signForm(*form);			// 26 > 25 - grade too low
		std::cout << YELLOW;
		minister.signForm(*form);		// ok
		std::cout << RED;
		minister.executeForm(*form);	// 20 > 5 - grade too low
		std::cout << GREEN;
		president.executeForm(*form);	// ok
		std::cout << endofline;
		delete form;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// copie + operateur =
void	testInternCanonical()
{
	title(6, "copie");
	try
	{
		Intern	original;
		Intern	copy(original);
		Intern	assigned;
		AForm	*form;

		assigned = original;
		form = copy.makeForm("robotomy request", "Bob");
		delete form;
		form = assigned.makeForm("presidential pardon", "Alice");
		delete form;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

int	main()
{
	std::srand(std::time(NULL));
	testSubjectExample();
	testAllForms();
	testUnknownForm();
	testEmptyTarget();
	testGradesStillApply();
	testInternCanonical();
	return (0);
}
