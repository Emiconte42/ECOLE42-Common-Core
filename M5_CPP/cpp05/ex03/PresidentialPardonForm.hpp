#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include <iostream>
#include <string>
#include <exception>
#include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
	private :
		std::string				_target;
		static int const		_gradeSign = 25;
		static int const		_gradeExec = 5;

	public :
		PresidentialPardonForm();
		PresidentialPardonForm(std::string const &target);
		PresidentialPardonForm (PresidentialPardonForm const & cpy);
		PresidentialPardonForm & operator=(PresidentialPardonForm const &other);
		~PresidentialPardonForm();

		std::string				getTarget() const;

	protected :
		void					executeAction(void) const;
};

#endif