#include "Bureaucrat.hpp"
#include "utils/utils.hpp"

// bureaucrate "Default" au grade le plus bas (150)
Bureaucrat::Bureaucrat() : _name("Default"), _grade(150)
{
	if (CALL_LOG)
		std::cout << GREEN << "Bureaucrat : Default constructor called" << endofline;
}

// initialise le nom et le grade
// Leve GradeTooLowException si grade > 150, GradeTooHighException si grade < 1
Bureaucrat::Bureaucrat(std::string const &name, int grade): _name(name), _grade(grade)
{
	if (CALL_LOG)
		std::cout << GREEN << "Bureaucrat : Parametric constructor called" << endofline;
	if (grade > 150)
		throw Bureaucrat::GradeTooLowException();
	else if (grade < 1)
		throw Bureaucrat::GradeTooHighException();
}

// copie le nom (constant) et le grade.
Bureaucrat::Bureaucrat(Bureaucrat const & cpy) : _name(cpy._name), _grade(cpy._grade)
{
	if (CALL_LOG)
		std::cout << GREEN << "Bureaucrat : Copy constructor called" << endofline;
}

// seul le grade est copie, car le nom est constant.
// this != &other evite de se copier sur soi-meme (a = a).
Bureaucrat &Bureaucrat::operator=(Bureaucrat const &other)
{
	if (CALL_LOG)
		std::cout << "Bureaucrat : Copy assignment operator called" << endofline;
	if (this != &other)
	{
		this->_grade = other.getGrade();
	}
	return (*this);
}

Bureaucrat::~Bureaucrat()
{
	if (CALL_LOG)
		std::cout << BLUE << "Bureaucrat : Destructor called" << endofline;
}

std::string Bureaucrat::getName() const 
{
	return (this->_name);
}

int Bureaucrat::getGrade() const 
{
	return (this->_grade);
}

// Monte le grade d'un cran (3 -> 2, car 1 est le plus haut)
// Leve GradeTooHighException si le grade est deja 1
void Bureaucrat::incrementGrade()
{
	if (_grade <= 1)
		throw Bureaucrat::GradeTooHighException();
	_grade = _grade - 1;
}

// Descend le grade d'un cran (2 -> 3)
// Leve GradeTooLowException si le grade est deja 150
void Bureaucrat::decrementGrade()
{
	if (_grade >= 150)
		throw Bureaucrat::GradeTooLowException();
	_grade = _grade + 1;
}

// Message de l'exception levee quand le grade passerait au-dessus de 1
const char *Bureaucrat::GradeTooHighException::what() const throw ()
{
	return ("grade too high (highest is 1)");
}

// Message de l'exception levee quand le grade passerait en dessous de 150
const char *Bureaucrat::GradeTooLowException::what() const throw ()
{
	return ("grade too low (lowest is 150)");
}

// Surcharge de << : affiche "<name>, bureaucrat grade <grade>."
std::ostream & operator<<(std::ostream &o, Bureaucrat const &bur)
{
	o << bur.getName();
	o << ", bureaucrat grade ";
	o << bur.getGrade();
	o << ".";
	return (o);
}
