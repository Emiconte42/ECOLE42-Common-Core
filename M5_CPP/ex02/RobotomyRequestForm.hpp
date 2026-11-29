#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include <iostream>
#include <string>
#include <exception>
#include "AForm.hpp"

class RobotomyRequestForm : public AForm
{
	private :
		std::string				_target;
		static int const		_gradeSign = 72;
		static int const		_gradeExec = 45;

	public :
		RobotomyRequestForm();
		RobotomyRequestForm(std::string const &target);
		RobotomyRequestForm (RobotomyRequestForm const & cpy);
		RobotomyRequestForm & operator=(RobotomyRequestForm const &other);
		~RobotomyRequestForm();

		std::string				getTarget() const;

	protected :
		void					executeAction(void) const;
};

#endif