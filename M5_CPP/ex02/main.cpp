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

// Shrubbery (signature : grade 145 minimum, execution : grade 137 minimum).
// Intern (140) peut signer (140 <= 145) mais pas executer (140 > 137) : echec.
// Gardener (137) execute pile a la limite (137 <= 137) : reussite.
void	testShrubbery()
{
	title(1, "ShrubberyCreationForm");
	try
	{
		ShrubberyCreationForm	form("home");
		Bureaucrat				gardener("Gardener", 137);
		Bureaucrat				intern("Intern", 140);

		std::cout << form << std::endl;
		intern.signForm(form);
		intern.executeForm(form);
		gardener.executeForm(form);
		std::cout << "-> check the file home_shrubbery" << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// Shrubbery : la cible est dans un dossier inexistant,
// « dans le dossier no_such_dir, cree le fichier home_shrubbery » -> echec
void	testShrubberyFileError()
{
	title(2, "ShrubberyCreationForm - impossible de creer le fichier");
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

// Robotomy (sign 72, exec 45) : le meme formulaire est execute plusieurs fois
// « 50 % de chances » veut dire que chaque tentative a une chance sur deux 
// de réussir, indépendamment des autres.
void	testRobotomy()
{
	title(3, "RobotomyRequestForm");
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

// Presidential (sign 25, exec 5) : execution refusee car non signe,
// signature refusee au grade 26, puis signature et execution reussies.
void	testPresidential()
{
	title(4, "PresidentialPardonForm");
	try
	{
		PresidentialPardonForm	form("Arthur Dent");
		Bureaucrat				president("President", 5);
		Bureaucrat				clerk("Clerk", 26);

		president.executeForm(form);
		clerk.signForm(form);
		president.signForm(form);
		clerk.executeForm(form);
		president.executeForm(form);
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// Appel direct de execute() sans passer par executeForm() :
void	testDirectExecute()
{
	title(5, "Appel direct de execute() - l'exception remonte au main");
	try
	{
		PresidentialPardonForm	form("Ford Prefect");
		Bureaucrat				boss("Boss", 1);

		form.execute(boss);
		std::cout << "This line must not be printed" << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << RED << "Caught: " << e.what() << endofline;
	}
}

// Copie : le constructeur de copie et l'operateur d'affectation
// doivent conserver la cible et le statut signe.
void	testCopy()
{
	title(6, "Constructeur de copie et operateur d'affectation");
	try
	{
		ShrubberyCreationForm	original("Marvin");
		Bureaucrat			boss("Boss", 1);

		boss.signForm(original);
		ShrubberyCreationForm	copy(original);
		ShrubberyCreationForm	assigned;
		assigned = original;
		std::cout << "copy     : target = " << copy.getTarget()
			<< ", signed = " << (copy.getSigned() ? "Yes" : "No") << std::endl;
		std::cout << "assigned : target = " << assigned.getTarget()
			<< ", signed = " << (assigned.getSigned() ? "Yes" : "No") << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
}

// Polymorphisme : les trois formulaires sont manipules via des pointeurs
// sur AForm. Le destructeur virtuel garantit une destruction complete.
void	testPolymorphism()
{
	title(7, "Polymorphisme via des pointeurs sur AForm");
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

// Initialise la fonction srand sur le temps actuel.
// rand() retourne un nombre aleatoire compris entre 0 et RAND_MAX (utilise par Robotomy)
int	main()
{
	std::srand(std::time(NULL));
	testShrubbery();
	testShrubberyFileError();
	testRobotomy();
	testPresidential();
	testDirectExecute();
	testCopy();
	testPolymorphism();
	return (0);
}