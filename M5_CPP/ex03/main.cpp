#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"
#include "utils/utils.hpp"
#include <cstdlib>
#include <ctime>

// Choix fait dans ce main : si le nom du formulaire est inconnu,
// makeForm() affiche un message d'erreur et renvoie NULL.
// (Si tu choisis plutot de lancer une exception, les try/catch l'attrapent aussi.)

void	title(int i, std::string const &str)
{
	std::cout << std::endl << BOLD_YELLOW << "===== TEST " << i << " : " << str << endofline;
}

// L'exemple exact du sujet : le stagiaire cree un RobotomyRequestForm cible "Bender".
// makeForm() fait un "new" : c'est le main qui doit faire le "delete".
void	testSubjectExample()
{
	title(1, "Exemple du sujet : robotomy request -> Bender");
	try
	{
		Intern		someRandomIntern;
		AForm		*rrf;
		Bureaucrat	boss("Boss", 1);

		rrf = someRandomIntern.makeForm("robotomy request", "Bender");
		if (rrf == NULL)
			return ;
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

// // Les trois noms valides. Chaque formulaire cree doit etre du bon type :
// // on le verifie avec son nom, ses grades, et ce que fait execute().
// void	testAllForms()
// {
// 	title(2, "Les trois noms de formulaires valides");
// 	Intern		intern;
// 	Bureaucrat	boss("Boss", 1);
// 	std::string	names[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
// 	std::string	targets[3] = {"office", "R2D2", "Arthur Dent"};

// 	for (int i = 0; i < 3; i++)
// 	{
// 		AForm	*form = NULL;
// 		try
// 		{
// 			std::cout << std::endl << CYAN << "-> makeForm(\"" << names[i]
// 				<< "\", \"" << targets[i] << "\")" << endofline;
// 			form = intern.makeForm(names[i], targets[i]);
// 			if (form == NULL)
// 				continue ;
// 			std::cout << *form << std::endl;
// 			boss.signForm(*form);
// 			boss.executeForm(*form);
// 		}
// 		catch (std::exception &e)
// 		{
// 			std::cout << RED << e.what() << endofline;
// 		}
// 		delete form;
// 	}
// 	std::cout << "-> check the file office_shrubbery" << std::endl;
// }

// // Noms invalides : un message d'erreur explicite doit s'afficher, et aucun
// // formulaire ne doit etre cree. Le sujet ne parle pas de majuscules :
// // on considere que seul le nom exact est accepte.
// void	testUnknownForms()
// {
// 	title(3, "Noms de formulaires inconnus -> erreur explicite");
// 	Intern		intern;
// 	std::string	badNames[5] = {"coffee making", "Robotomy Request", "robotomy", "", "robotomy request "};

// 	for (int i = 0; i < 5; i++)
// 	{
// 		try
// 		{
// 			std::cout << std::endl << CYAN << "-> makeForm(\"" << badNames[i]
// 				<< "\", \"Nobody\")" << endofline;
// 			AForm	*form = intern.makeForm(badNames[i], "Nobody");
// 			if (form != NULL)
// 			{
// 				std::cout << RED << "ERROR : a form was created" << endofline;
// 				delete form;
// 			}
// 		}
// 		catch (std::exception &e)
// 		{
// 			std::cout << RED << e.what() << endofline;
// 		}
// 	}
// }

// // Le formulaire cree par le stagiaire respecte toujours les regles des grades :
// // le stagiaire cree, mais ce sont les bureaucrates qui signent et executent.
// void	testGradesStillApply()
// {
// 	title(4, "Le formulaire de l'Intern respecte les regles de grade");
// 	Intern	intern;
// 	AForm	*form = intern.makeForm("presidential pardon", "Ford Prefect");

// 	if (form == NULL)
// 		return ;
// 	try
// 	{
// 		Bureaucrat	clerk("Clerk", 26);
// 		Bureaucrat	minister("Minister", 20);
// 		Bureaucrat	president("President", 5);

// 		minister.executeForm(*form);	// refuse : pas signe
// 		clerk.signForm(*form);			// refuse : 26 > 25
// 		minister.signForm(*form);		// OK : 20 <= 25
// 		minister.executeForm(*form);	// refuse : 20 > 5
// 		president.executeForm(*form);	// OK
// 	}
// 	catch (std::exception &e)
// 	{
// 		std::cout << RED << e.what() << endofline;
// 	}
// 	delete form;
// }

// // Forme canonique : un Intern doit pouvoir etre copie et affecte,
// // et la copie doit savoir faire son travail elle aussi.
// void	testInternCanonical()
// {
// 	title(5, "Intern : constructeur de copie et operateur d'affectation");
// 	Intern	original;
// 	Intern	copy(original);
// 	Intern	assigned;
// 	AForm	*f1;
// 	AForm	*f2;

// 	assigned = original;
// 	f1 = copy.makeForm("shrubbery creation", "garden");
// 	f2 = assigned.makeForm("robotomy request", "Marvin");
// 	if (f1)
// 		std::cout << "copy     created : " << f1->getName() << std::endl;
// 	if (f2)
// 		std::cout << "assigned created : " << f2->getName() << std::endl;
// 	delete f1;
// 	delete f2;
// }

// Initialise la fonction srand sur le temps actuel (utilise par Robotomy).
// Pense a verifier les fuites : valgrind --leak-check=full ./intern
int	main()
{
	std::srand(std::time(NULL));
	testSubjectExample();
	// testAllForms();
	// testUnknownForms();
	// testGradesStillApply();
	// testInternCanonical();
	return (0);
}
