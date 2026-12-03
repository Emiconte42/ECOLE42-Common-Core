#ifndef INTERN_HPP
#define INTERN_HPP

#include <iostream>
#include <string>
#include <exception>

class AForm;

class Intern
{
	private :
		AForm *createShrubbery(const std::string &target);
		AForm *createPresidential(const std::string &target);
		AForm *createRobotomy(const std::string &target);

	public :
		Intern();
		Intern (Intern const & cpy);
		Intern & operator=(Intern const &other);
		~Intern();

		AForm* makeForm(const std::string &formName, const std::string &target);

		class UnknownFormException : public std::exception
		{
			public :
				virtual const char *what() const throw();
		};
		class EmptyTargetException : public std::exception
		{
			public :
				virtual const char *what() const throw();
		};
};

#endif