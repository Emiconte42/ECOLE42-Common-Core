#include "PresidentialPardonForm.hpp"
#include "AForm.hpp"
#include "utils/utils.hpp"

PresidentialPardonForm::PresidentialPardonForm() : AForm("Presidential Pardon", _gradeSign, _gradeExec), _target("Untargeted")
{ 
	if (CALL_LOG)
		std::cout << GREEN << "---- PresidentialPardonForm : Default constructor called" << endofline;
}

PresidentialPardonForm::PresidentialPardonForm(std::string const &target) : AForm("Presidential Pardon", _gradeSign, _gradeExec), _target(target)
{
	if (CALL_LOG)
		std::cout << GREEN << "---- PresidentialPardonForm : Parametric constructor called" << endofline;
}

PresidentialPardonForm::PresidentialPardonForm(PresidentialPardonForm const & cpy) : AForm(cpy), _target(cpy._target)
{
	if (CALL_LOG)
		std::cout << GREEN << "---- PresidentialPardonForm : Copy constructor called" << endofline;
}

// Operateur d'affectation : copie la cible et le statut signe (via AForm::operator=)
PresidentialPardonForm &PresidentialPardonForm::operator=(PresidentialPardonForm const &other)
{
	if (CALL_LOG)
		std::cout << "---- PresidentialPardonForm : Copy assignment operator called" << endofline;
	if (this != &other)
	{
		_target = other.getTarget();
		AForm::operator=(other);
	}
	return (*this);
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

void	PresidentialPardonForm::executeAction() const
{
	if (CALL_LOG)
		std::cout << "---- PresidentialPardonForm : ";
	std::cout << getTarget() << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}