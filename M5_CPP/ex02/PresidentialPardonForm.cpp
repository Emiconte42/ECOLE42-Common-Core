#include "PresidentialPardonForm.hpp"
#include "AForm.hpp"
#include "utils/utils.hpp"
#include <fstream>

PresidentialPardonForm::PresidentialPardonForm() : AForm("Presidential Pardon", _gradeSign, _gradeExec), _target("Untargeted")
{ 
	if (CALL_LOG)
		std::cout << GREEN << "---- PresidentialPardonForm : Default constructor called" << endofline;
}

PresidentialPardonForm::PresidentialPardonForm(std::string const &target) : AForm("Presidential Pardon", _gradeSign, _gradeExec), _target(target)
{
	if (CALL_LOG)
		std::cout << GREEN << "---- PresidentialPardonForm : Parametric constructor called" << endofline;
	// if (gradeSigner > 150 || gradeExecuter > 150)
// 		throw AForm::GradeTooLowException();
// 	else if (gradeSigner < 1 || gradeExecuter < 1)
// 		throw AForm::GradeTooHighException(); 
}

PresidentialPardonForm::PresidentialPardonForm(PresidentialPardonForm const & cpy) : AForm(cpy)
{
	if (CALL_LOG)
		std::cout << GREEN << "---- PresidentialPardonForm : Copy constructor called" << endofline;
	*this = cpy;
}

PresidentialPardonForm::~PresidentialPardonForm()
{
	if (CALL_LOG)
		std::cout << BLUE << "---- PresidentialPardonForm : Destructor called" << endofline;
}

std::string PresidentialPardonForm::getTarget() const 
{
	return (this->_target);
}

PresidentialPardonForm &PresidentialPardonForm::operator=(PresidentialPardonForm const &other)
{
	if (CALL_LOG)
		std::cout << "---- PresidentialPardonForm : Copy assignment operator called" << endofline;
	(void) other;
	return (*this);
}

void	PresidentialPardonForm::executeAction() const
{
    std::cout << getTarget() << " a ete gracie par Zaphod Beeblerox." << endofline;
}