#include "Bureaucrat.hpp"
#include "utils/utils.hpp"

/*
Rappel des mots-cles
	try       : "essaie ce bloc", le code qui peut lancer une exception.
	throw     : lance une exception, la fonction s'arrete tout de suite.
	catch     : attrape l'exception et decide quoi faire (souvent : afficher le message).
	exception : l'objet lance, il transporte un message que l'on lit avec what().
*/

void	title(int i, std::string const &str)
{
	std::cout << std::endl << BOLD_YELLOW << "===== TEST " << i << " : " << str << endofline;
}

// chaque test a son propre try/catch pour qu'une exception
// n'empeche pas les tests suivants de s'executer
int main()
{
	title(1, "Utilisation normale");
	try
	{
		Bureaucrat bureaucrat("Bob", 40);
		Bureaucrat bureaucrat1;
		std::cout << "bureaucrat  : " << bureaucrat << std::endl;
		std::cout << "bureaucrat1 : " << bureaucrat1 << std::endl;
		bureaucrat.decrementGrade();
		std::cout << "bureaucrat  : " << bureaucrat << std::endl;
		bureaucrat.incrementGrade();
		std::cout << "bureaucrat  : " << bureaucrat << std::endl;
		bureaucrat.incrementGrade();
		std::cout << "bureaucrat  : " << bureaucrat << std::endl;
		bureaucrat.decrementGrade();
		std::cout << "bureaucrat  : " << bureaucrat << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// Grade 1 : incrementer doit lever GradeTooHighException
	title(2, "Grade 1, increment");
	try
	{
		Bureaucrat bureaucrat("Paul", 1);
		std::cout << "bureaucrat : " << bureaucrat << std::endl;
		bureaucrat.incrementGrade();
		std::cout << "bureaucrat : " << bureaucrat << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// Grade 0 : la construction doit lever GradeTooHighException
	title(3, "Grade 0, construction");
	try
	{
		Bureaucrat bureaucrat("Sam", 0);
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// Grade 150 : decrementer doit lever GradeTooLowException
	title(4, "Grade 150, decrement");
	try
	{
		Bureaucrat bureaucrat("Henry", 150);
		std::cout << "bureaucrat : " << bureaucrat << std::endl;
		bureaucrat.decrementGrade();
		std::cout << "bureaucrat : " << bureaucrat << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// Grade 151 : la construction doit lever GradeTooLowException
	title(5, "Grade 151, construction");
	try
	{
		Bureaucrat bureaucrat("Sam", 151);
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// seul le grade est copie, le nom (constant) reste "Default"
	title(6, "Operateur d'affectation (copy assignment operator)");
	try
	{
		Bureaucrat bureaucrat("Jerry", 50);
		Bureaucrat bureaucrat1;
		bureaucrat1 = bureaucrat;

		std::cout << "bureaucrat1 : " << bureaucrat1 << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// la copie est independante de l'original
	title(7, "Constructeur de copie (copy constructor)");
	try
	{
		Bureaucrat bureaucrat("Tom", 42);
		Bureaucrat copy(bureaucrat);
		std::cout << "original : " << bureaucrat << std::endl;
		std::cout << "copy     : " << copy << std::endl;
		copy.incrementGrade();
		std::cout << "original : " << bureaucrat << std::endl;
		std::cout << "copy     : " << copy << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// Auto-affectation (a = a) : l'objet ne doit pas etre modifie.
	title(8, "Auto-affectation (a = a)");
	try
	{
		Bureaucrat bureaucrat("Lisa", 10);
		Bureaucrat &same = bureaucrat;
		bureaucrat = same;
		std::cout << "bureaucrat : " << bureaucrat << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}

	// Etat apres exception : le grade ne doit pas avoir change.
	// L'objet est declare HORS du try pour pouvoir l'afficher apres le catch.
	title(9, "Etat apres exception (increment a 1)");
	{
		Bureaucrat bureaucrat("Anna", 1);
		try
		{
			bureaucrat.incrementGrade();
		}
		catch (std::exception & e)
		{
			std::cout << RED << e.what() << endofline;
		}
		std::cout << "after catch (expected grade 1)   : " << bureaucrat << std::endl;
	}

	title(10, "Etat apres exception (decrement a 150)");
	{
		Bureaucrat bureaucrat("Marc", 150);
		try
		{
			bureaucrat.decrementGrade();
		}
		catch (std::exception & e)
		{
			std::cout << RED << e.what() << endofline;
		}
		std::cout << "after catch (expected grade 150) : " << bureaucrat << std::endl;
	}

	// Bornes dans le bon sens : 150 -> 149 et 1 -> 2 doivent fonctionner.
	title(11, "Limites dans le sens valide");
	try
	{
		Bureaucrat bureaucrat("Intern", 150);
		std::cout << "bureaucrat : " << bureaucrat << std::endl;
		bureaucrat.incrementGrade();
		std::cout << "bureaucrat (expected grade 149) : " << bureaucrat << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}
	try
	{
		Bureaucrat bureaucrat("Boss", 1);
		std::cout << "bureaucrat : " << bureaucrat << std::endl;
		bureaucrat.decrementGrade();
		std::cout << "bureaucrat (expected grade 2) : " << bureaucrat << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << RED << e.what() << endofline;
	}
	return (0);
}
