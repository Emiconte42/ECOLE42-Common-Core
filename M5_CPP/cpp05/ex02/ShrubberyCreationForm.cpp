#include "ShrubberyCreationForm.hpp"
#include "AForm.hpp"
#include "utils/utils.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("Shrubbery Creation", _gradeSign, _gradeExec), _target("Untargeted")
{ 
	if (CALL_LOG)
		std::cout << GREEN << "---- ShrubberyCreationForm : Default constructor called" << endofline;
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string const &target) : AForm("Shrubbery Creation", _gradeSign, _gradeExec), _target(target)
{
	if (CALL_LOG)
		std::cout << GREEN << "---- ShrubberyCreationForm : Parametric constructor called" << endofline;
}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const & cpy) : AForm(cpy), _target(cpy._target)
{
	if (CALL_LOG)
		std::cout << GREEN << "---- ShrubberyCreationForm : Copy constructor called" << endofline;
}

// Operateur d'affectation : copie la cible et le statut signe (via AForm::operator=)
ShrubberyCreationForm &ShrubberyCreationForm::operator=(ShrubberyCreationForm const &other)
{
	if (CALL_LOG)
		std::cout << "---- ShrubberyCreationForm : Copy assignment operator called" << endofline;
	if (this != &other)
	{
		_target = other.getTarget();
		AForm::operator=(other);
	}
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	if (CALL_LOG)
		std::cout << BLUE << "---- ShrubberyCreationForm : Destructor called" << endofline;
}

std::string ShrubberyCreationForm::getTarget() const 
{
	return (this->_target);
}

// Cree le fichier <target>_shrubbery et y dessine 3 arbres
// (le sujet demande "des arbres", au pluriel).
// Leve FileOpenException si le fichier ne peut pas etre cree.
void	ShrubberyCreationForm::executeAction() const
{
	std::ofstream	file;
	std::string		filename = this->_target + "_shrubbery";

	file.open(filename.c_str());
	if (!file.is_open())
		throw FileOpenException();
	for (int i = 0; i < 3; i++)
	{
		if (i > 0)
			file << std::endl;
		file << "          # ### ##" << std::endl;
		file << "        # ###|# ####" << std::endl;
		file << "      ### V #|### |/####"<< std::endl;
		file << "     ##V #/ V| /##/_/##/_#"<< std::endl;
		file << "   ### // V##|/ V  # V##/ #" << std::endl;
		file << " ##_V#VV  ## | #/###_/_##_####" << std::endl;
		file << "## #### # | #| /  #### ##/##" << std::endl;
		file << " __#_--###`  |{,###---###-~" << std::endl;
		file << "            {}{" << std::endl;
		file << "            }}{" << std::endl;
		file << "            }}{" << std::endl;
		file << "            {{}" << std::endl;
		file << "        -----------" << std::endl;
	}
	file.close();
}

const char *ShrubberyCreationForm::FileOpenException::what() const throw ()
{
	return ("the output file cannot be opened");
}
