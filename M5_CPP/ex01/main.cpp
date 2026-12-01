#include "Bureaucrat.hpp"
#include "Form.hpp"
#include "utils/utils.hpp"

void	title(int i, std::string const &str)
{
	std::cout << std::endl << BOLD_YELLOW << "===== TEST " << i << " : " << str << endofline;
}

// Essaie de construire un Form avec les grades donnes et affiche le resultat :
// le formulaire si tout va bien, sinon le type et le message de l'exception.
static void	tryCreateForm(std::string const &name, int toSign, int toExec)
{
	std::cout << CYAN << "-> Form(\"" << name << "\", " << toSign << ", " << toExec << ")" << endofline;
	try
	{
		Form	form(name, toSign, toExec);
		std::cout << GREEN << "OK : " << endofline << form << std::endl;
	}
	catch (Form::GradeTooHighException &e)
	{
		std::cout << RED << "GradeTooHighException : " << e.what() << endofline;
	}
	catch (Form::GradeTooLowException &e)
	{
		std::cout << RED << "GradeTooLowException : " << e.what() << endofline;
	}
}

int	main()
{
	title(1, "Construction valide + getters + operator<<");
	{
		Form	form("A38", 50, 25);

		std::cout << form << std::endl;
		std::cout << "getName()           : " << form.getName() << std::endl;
		std::cout << "getSigned()         : " << (form.getSigned() ? "true" : "false") << std::endl;
		std::cout << "getGradeToSign()    : " << form.getGradeToSign() << std::endl;
		std::cout << "getGradeToExecute() : " << form.getGradeToExecute() << std::endl;
	}

	// Grades limites (1 et 150) : la construction doit reussir
	title(2, "Construction avec les grades limites (1 et 150) -> OK");
	tryCreateForm("Highest limit", 1, 1);
	tryCreateForm("Lowest limit", 150, 150);

	// Grades hors limites : chaque cas doit lever la bonne exception
	title(3, "Construction avec des grades invalides -> exceptions");
	tryCreateForm("Sign too high", 0, 50);
	tryCreateForm("Sign too low", 151, 50);
	tryCreateForm("Exec too high", 50, 0);
	tryCreateForm("Exec too low", 50, 151);

	// beSigned() appele directement : grade superieur, egal, puis insuffisant
	title(4, "beSigned() appele directement");
	{
		Bureaucrat	boss("Boss", 10);
		Bureaucrat	employee("Employee", 50);
		Bureaucrat	intern("Intern", 150);
		Form		f1("F1", 50, 2);
		Form		f2("F2", 50, 50);
		Form		f3("F3", 50, 50);

		f1.beSigned(boss);
		std::cout << "Boss (10) signs F1 (50)     -> signed = " << f1.getSigned() << std::endl;

		f2.beSigned(employee);
		std::cout << "Employee (50) signs F2 (50) -> signed = " << f2.getSigned() << std::endl;

		try
		{
			f3.beSigned(intern);
			std::cout << RED << "ERROR : an exception should have been thrown" << endofline;
		}
		catch (Form::GradeTooLowException &e)
		{
			std::cout << "Intern (150) signs F3 (50)  -> exception : " << e.what() << std::endl;
		}
		std::cout << "F3 signed = " << f3.getSigned() << " (must stay 0)" << std::endl;
	}

	// signForm() : echec puis reussite, avec affichage de l'etat du formulaire
	// + signer deux fois le meme formulaire : aucune erreur attendue
	title(5, "Bureaucrat::signForm() : echec et reussite");
	{
		Bureaucrat	alice("Alice", 1);
		Bureaucrat	bob("Bob", 149);
		Form		contract("Contract", 100, 100);

		bob.signForm(contract);
		std::cout << contract << std::endl;
		alice.signForm(contract);
		std::cout << contract << std::endl;
		alice.signForm(contract);
	}

	// Forme canonique : la copie garde tout, l'affectation ne copie que
	// _isSigned (le nom et les grades sont constants).
	title(6, "Forme canonique : copie et affectation");
	{
		Bureaucrat	alice("Alice", 1);
		Form		original("Original", 20, 20);

		alice.signForm(original);

		Form		copy(original);
		std::cout << "Copy     : " << copy << std::endl;

		Form		other("Other", 140, 140);
		other = original;
		std::cout << "Assigned : " << other << std::endl;
	}

	return (0);
}
