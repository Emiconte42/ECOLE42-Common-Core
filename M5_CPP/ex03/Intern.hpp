#ifndef INTERN_HPP
#define INTERN_HPP

#include <iostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"

class Intern
{
	private :
		static AForm *createShrubbery(const std::string &target);
		static AForm *createPresidential(const std::string &target);
		static AForm *createRobotomy(const std::string &target);

	public :
		Intern();
		Intern (Intern const & cpy);
		Intern & operator=(Intern const &other);
		~Intern();

		AForm* makeForm(std::string formName, std::string target);

		class FormNameNotGood : public std::exception
		{
			public :
				virtual const char *what() const throw();
		};
};

std::ostream & operator<<(std::ostream &o, AForm const &form);

#endif