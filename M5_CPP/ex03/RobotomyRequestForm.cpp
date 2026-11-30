#include "RobotomyRequestForm.hpp"
#include "AForm.hpp"
#include "utils/utils.hpp"
#include <cstdlib>

RobotomyRequestForm::RobotomyRequestForm() : AForm("Robotomy Request", _gradeSign, _gradeExec), _target("Untargeted")
{ 
	if (CALL_LOG)
		std::cout << GREEN << "---- RobotomyRequestForm : Default constructor called" << endofline;
}

RobotomyRequestForm::RobotomyRequestForm(std::string const &target) : AForm("Robotomy Request", _gradeSign, _gradeExec), _target(target)
{
	if (CALL_LOG)
		std::cout << GREEN << "---- RobotomyRequestForm : Parametric constructor called" << endofline;
}

// Constructeur de copie : copie la partie AForm puis la cible
RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm const & cpy) : AForm(cpy)
{
	if (CALL_LOG)
		std::cout << GREEN << "---- RobotomyRequestForm : Copy constructor called" << endofline;
	*this = cpy;
}

// Operateur d'affectation : copie la cible et le statut signe (via AForm::operator=)
RobotomyRequestForm &RobotomyRequestForm::operator=(RobotomyRequestForm const &other)
{
	if (CALL_LOG)
		std::cout << "---- RobotomyRequestForm : Copy assignment operator called" << endofline;
	if (this != &other)
	{
		_target = other.getTarget();
		AForm::operator=(other);
	}
	return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm()
{
	if (CALL_LOG)
		std::cout << BLUE << "---- RobotomyRequestForm : Destructor called" << endofline;
}

std::string RobotomyRequestForm::getTarget() const 
{
	return (this->_target);
}

// Fait des bruits de perceuse, puis reussit la robotomie
// une fois sur deux (rand() pair ou impair) ca reussi.
void	RobotomyRequestForm::executeAction() const
{
	unsigned int random = std::rand();
	if (CALL_LOG)
		std::cout << "---- RobotomyRequestForm : ";
	std::cout << "Vrrrrrrrr...Vrrrr....vrrrrr." << std::endl;
	if (random % 2 == 1)
	{
		if (CALL_LOG)
			std::cout << "---- RobotomyRequestForm : ";
		std::cout << this->_target << " has been robotomized successfully." << std::endl;
	}
	else
	{
		if (CALL_LOG)
			std::cout << "---- RobotomyRequestForm : ";
		std::cout << "Oops... Robotomy failed on " << this->_target << "." << std::endl;
	}
}
