#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"

class AForm
{
	private :
		std::string const	_name;
		bool				_isSigned;
		int const			_gradeSigner;
		int const			_gradeExecuter;

	public :
		AForm();
		AForm(std::string const &name, int const gradeSigner, int const gradeExecuter);
		AForm (AForm const & cpy);
		AForm & operator=(AForm const &other);
		virtual ~AForm();

		std::string			getName() const;
		bool				getSigned() const;
		int					getGradeToSign() const;
		int					getGradeToExecute() const;
		void				beSigned(Bureaucrat const &bur);
		void				execute(Bureaucrat const & executor) const;

		class GradeTooHighException : public std::exception
		{
			public :
				virtual const char *what() const throw();
		};
		class GradeTooLowException : public std::exception
		{
			public :
				virtual  const char *what() const throw();
		};
		class FormNotSignedException : public std::exception
		{
			public :
				virtual  const char *what() const throw();
		};

	protected :
		virtual void		executeAction(void) const = 0;
};

std::ostream & operator<<(std::ostream &o, AForm const &form);

#endif