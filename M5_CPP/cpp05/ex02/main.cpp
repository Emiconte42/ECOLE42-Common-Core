#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "utils/utils.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <cstdlib>
#include <ctime>

void	title(int i, std::string const &str)
{
	std::cout << std::endl << BOLD_YELLOW << "===== TEST " << i << " : " << str << endofline;
}

// sign 145, exec 137 : Intern (140) signe mais ne peut pas executer
void	testShrubbery()
{
	title(1, "Shrubbery");
	try
	{
		ShrubberyCreationForm	form("home");
		Bureaucrat				gardener("Gardener", 137);
		Bureaucrat				intern("Intern", 140);

		std::cout << form << std::endl;
		intern.signForm(form);
		intern.executeForm(form);
		gardener.executeForm(form);
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// dossier qui n'existe pas -> le fichier ne peut pas etre cree
void	testShrubberyFileError()
{
	title(2, "Shrubbery, fichier impossible a creer");
	try
	{
		ShrubberyCreationForm	form("no_such_dir/home");
		Bureaucrat				boss("Boss", 1);

		boss.signForm(form);
		boss.executeForm(form);
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// sign 72, exec 45 : execute 6 fois pour voir les reussites et les echecs
void	testRobotomy()
{
	title(3, "Robotomy");
	try
	{
		RobotomyRequestForm	form("Bender");
		Bureaucrat			doctor("Doctor", 45);

		doctor.signForm(form);
		for (int i = 0; i < 6; i++)
			doctor.executeForm(form);
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// sign 25, exec 5
void	testPresidential()
{
	title(4, "Presidential");
	try
	{
		PresidentialPardonForm	form("Arthur Dent");
		Bureaucrat				president("President", 5);
		Bureaucrat				clerk("Clerk", 26);

		president.executeForm(form);	// pas signe
		clerk.signForm(form);			// 26 > 25
		president.signForm(form);		// ok
		clerk.executeForm(form);		// 26 > 5
		president.executeForm(form);	// ok
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// execute() sans executeForm() : l'exception arrive dans ce catch
void	testDirectExecute()
{
	title(5, "execute() direct");
	try
	{
		PresidentialPardonForm	form("Ford Prefect");
		Bureaucrat				boss("Boss", 1);

		form.execute(boss);
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// la copie et l'affectation gardent la cible et le statut signe
void	testCopy()
{
	title(6, "Copie et affectation");
	try
	{
		ShrubberyCreationForm	original("Marvin");
		Bureaucrat				boss("Boss", 1);

		boss.signForm(original);
		ShrubberyCreationForm	copy(original);
		ShrubberyCreationForm	assigned;
		assigned = original;
		std::cout << "copy     : " << copy.getTarget() << ", signed " << copy.getSigned() << std::endl;
		std::cout << "assigned : " << assigned.getTarget() << ", signed " << assigned.getSigned() << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// les 3 formulaires via des pointeurs sur AForm
void	testPolymorphism()
{
	title(7, "Pointeurs sur AForm");
	try
	{
		AForm		*forms[3];
		Bureaucrat	boss("Boss", 1);

		forms[0] = new ShrubberyCreationForm("garden");
		forms[1] = new RobotomyRequestForm("R2D2");
		forms[2] = new PresidentialPardonForm("Zaphod");
		for (int i = 0; i < 3; i++)
		{
			boss.signForm(*forms[i]);
			boss.executeForm(*forms[i]);
		}
		for (int i = 0; i < 3; i++)
			delete forms[i];
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

int	main()
{
	std::srand(std::time(NULL));	// pour que rand() change a chaque lancement
	testShrubbery();
	testShrubberyFileError();
	testRobotomy();
	testPresidential();
	testDirectExecute();
	testCopy();
	testPolymorphism();
	return (0);
}
