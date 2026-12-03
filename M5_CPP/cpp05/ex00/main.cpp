#include "Bureaucrat.hpp"
#include "utils/utils.hpp"

/*
Rappel des mots-cles
	try       : "essaie ce bloc", le code qui peut lancer une exception
	throw     : lance une exception, la fonction s'arrete tout de suite
	catch     : attrape l'exception et decide quoi faire (souvent : afficher le message)
	exception : l'objet lance, il transporte un message qu'on lit avec what()
*/

void	title(int i, std::string const &str)
{
	std::cout << std::endl << BOLD_YELLOW << "===== TEST " << i << " : " << str << endofline;
}

int main()
{
	// increment : 40 -> 39, decrement : 39 -> 40
	title(1, "Utilisation normale");
	try
	{
		Bureaucrat bob("Bob", 40);
		std::cout << bob << std::endl;
		bob.incrementGrade();
		std::cout << bob << std::endl;
		bob.decrementGrade();
		std::cout << bob << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// grade 0 -> GradeTooHighException
	title(2, "Grade 0");
	try
	{
		Bureaucrat sam("Sam", 0);
		std::cout << sam << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// grade 151 -> GradeTooLowException
	title(3, "Grade 151");
	try
	{
		Bureaucrat sam("Sam", 151);
		std::cout << sam << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// grade 1 : increment -> GradeTooHighException
	title(4, "Increment au grade 1");
	try
	{
		Bureaucrat paul("Paul", 1);
		std::cout << paul << std::endl;
		paul.incrementGrade();
		std::cout << paul << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// grade 150 : decrement -> GradeTooLowException
	title(5, "Decrement au grade 150");
	try
	{
		Bureaucrat henry("Henry", 150);
		std::cout << henry << std::endl;
		henry.decrementGrade();
		std::cout << henry << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// copie : nom + grade / affectation : seul le grade (le nom est constant)
	title(6, "Copie et affectation");
	try
	{
		Bureaucrat tom("Tom", 42);
		Bureaucrat copy(tom);
		Bureaucrat other;
		other = tom;
		std::cout << "copy  : " << copy << std::endl;
		std::cout << "other : " << other << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}
	return (0);
}
