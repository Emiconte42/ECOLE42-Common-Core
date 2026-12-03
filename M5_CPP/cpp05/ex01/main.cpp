#include "Bureaucrat.hpp"
#include "Form.hpp"
#include "utils/utils.hpp"

void	title(int i, std::string const &str)
{
	std::cout << std::endl << BOLD_YELLOW << "===== TEST " << i << " : " << str << endofline;
}

int	main()
{
	// formulaire valide
	title(1, "Formulaire valide");
	try
	{
		Form	form("A38", 50, 25);
		std::cout << form << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// grade 0 -> GradeTooHighException
	title(2, "Grade 0");
	try
	{
		Form	form("A38", 0, 25);
		std::cout << form << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// grade 151 -> GradeTooLowException
	title(3, "Grade 151");
	try
	{
		Form	form("A38", 50, 151);
		std::cout << form << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// Bob (149) ne peut pas signer (100), Alice (1) elle peut
	title(4, "signForm");
	try
	{
		Bureaucrat	alice("Alice", 1);
		Bureaucrat	bob("Bob", 149);
		Form		contract("Contract", 100, 100);

		bob.signForm(contract);
		std::cout << contract << std::endl;
		alice.signForm(contract);
		std::cout << contract << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// beSigned appele directement 
	title(5, "beSigned direct avec un grade trop bas");
	try
	{
		Bureaucrat	bob("Bob", 149);
		Form		contract("Contract", 100, 100);

		contract.beSigned(bob);
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// copie : tout est copie / affectation : seul _isSigned est copie
	title(6, "Copie et affectation");
	try
	{
		Bureaucrat	alice("Alice", 1);
		Form		original("Original", 20, 20);
		alice.signForm(original);

		Form		copy(original);
		Form		other("Other", 140, 140);
		other = original;
		std::cout << copy << std::endl;
		std::cout << other << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << RED << e.what() << endofline;
	}
	return (0);
}
