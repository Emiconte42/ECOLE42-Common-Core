#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "utils/utils.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

void	title(std::string str)
{
	std::cout << BOLD_YELLOW << str << endofline;
}
int main()
{
	title("--- test ---");
	try
	{
		ShrubberyCreationForm SCform("salut");
		PresidentialPardonForm PPform("bonjour");
		Bureaucrat chef("Bobby", 1);

		chef.signForm(SCform);
		chef.signForm(PPform);
		SCform.execute(chef);
		PPform.execute(chef);
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// title("--- Form avec grade 0 ---");
	// try
	// {
	// 	Form form("Bad", 0, 25);
	// 	std::cout << form << std::endl;
	// }
	// catch (std::exception & e)
	// {
	// 	std::cout << RED << e.what() << endofline;
	// }

	// title("--- Form avec grade 151 ---");
	// try
	// {
	// 	Form form("Bad", 151, 40);
	// 	std::cout << form << std::endl;
	// }
	// catch (std::exception & e)
	// {
	// 	std::cout << RED << e.what() << endofline;
	// }

	// title("--- Signature reussie ---");
	// try
	// {
	// 	Bureaucrat bob("Bob", 10);
	// 	Form form("A38", 50, 25);
	// 	bob.signForm(form);
	// 	std::cout << form << std::endl;
	// }
	// catch (std::exception & e)
	// {
	// 	std::cout << RED << e.what() << endofline;
	// }

	// title("--- Signature ratee ---");
	// try
	// {
	// 	Bureaucrat jim("Jim", 100);
	// 	Form form("A38", 50, 25);
	// 	jim.signForm(form);
	// 	std::cout << form << std::endl;
	// }
	// catch (std::exception & e)
	// {
	// 	std::cout << RED << e.what() << endofline;
	// }

	// title("--- beSigned avec un grade trop bas ---");
	// try
	// {
	// 	Bureaucrat jim("Jim", 100);
	// 	Form form("B12", 50, 25);
	// 	form.beSigned(jim);
	// 	std::cout << form << std::endl;
	// }
	// catch (std::exception & e)
	// {
	// 	std::cout << RED << e.what() << endofline;
	// }

	return (0);
}
