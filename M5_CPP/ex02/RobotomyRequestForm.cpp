#include "RobotomyRequestForm.hpp"
#include "AForm.hpp"
#include "utils/utils.hpp"
#include <fstream>

RobotomyRequestForm::RobotomyRequestForm() : AForm("Robotomy Request", _gradeSign, _gradeExec), _target("Untargeted")
{ 
	if (CALL_LOG)
		std::cout << GREEN << "---- RobotomyRequestForm : Default constructor called" << endofline;
}

RobotomyRequestForm::RobotomyRequestForm(std::string const &target) : AForm("Robotomy Request", _gradeSign, _gradeExec), _target(target)
{
	if (CALL_LOG)
		std::cout << GREEN << "---- RobotomyRequestForm : Parametric constructor called" << endofline;
	// if (gradeSigner > 150 || gradeExecuter > 150)
// 		throw AForm::GradeTooLowException();
// 	else if (gradeSigner < 1 || gradeExecuter < 1)
// 		throw AForm::GradeTooHighException(); 
}

RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm const & cpy) : AForm(cpy)
{
	if (CALL_LOG)
		std::cout << GREEN << "---- RobotomyRequestForm : Copy constructor called" << endofline;
	*this = cpy;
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

RobotomyRequestForm &RobotomyRequestForm::operator=(RobotomyRequestForm const &other)
{
	if (CALL_LOG)
		std::cout << "---- RobotomyRequestForm : Copy assignment operator called" << endofline;
	(void) other;
	return (*this);
}

void	RobotomyRequestForm::executeAction() const
{
	50% du temps c'est succes sinon fail... comment faire ? 
	std::cout << "Fait des bruits de perceuse." << std::endl;
	if ()
		std::cout << this->_target << " Successfull : has been robotomized." << std::endl;
	else
		std::cout << "Oops... The robotomization has failed for " << this->_target << "." << std::endl;
}