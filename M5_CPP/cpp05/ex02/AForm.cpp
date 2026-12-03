#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "utils/utils.hpp"

AForm::AForm() : _name("Default"), _isSigned(false), _gradeSigner(150), _gradeExecuter(150)
{
	if (CALL_LOG)
		std::cout << GREEN << "-- AForm : Default constructor called" << endofline;
}

// Constructeur parametre : initialise le nom et les deux grades requis.
// Leve GradeTooLowException si un grade est > 150,
// GradeTooHighException si un grade est < 1.
AForm::AForm(std::string const &name, int const gradeSigner, int const gradeExecuter): _name(name), _isSigned(false), _gradeSigner(gradeSigner), _gradeExecuter(gradeExecuter)
{
	if (CALL_LOG)
		std::cout << GREEN << "-- AForm : Parametric constructor called" << endofline;
	if (gradeSigner > 150 || gradeExecuter > 150)
		throw AForm::GradeTooLowException();
	else if (gradeSigner < 1 || gradeExecuter < 1)
		throw AForm::GradeTooHighException(); 
}

// Constructeur de copie : copie tous les attributs, y compris les constantes
// (uniquement dans la liste d'initialisation).
AForm::AForm(AForm const & cpy) : _name(cpy._name), _isSigned(cpy._isSigned), _gradeSigner(cpy._gradeSigner), _gradeExecuter(cpy._gradeExecuter)
{
	if (CALL_LOG)
		std::cout << GREEN << "-- AForm : Copy constructor called" << endofline;
}

// Operateur d'affectation : seul _isSigned est copie, car le nom et les grades sont constants.
AForm &AForm::operator=(AForm const &other)
{
	if (CALL_LOG)
		std::cout << "-- AForm : Copy assignment operator called" << endofline;
	if (this != &other)
	{
		this->_isSigned = other.getSigned();
	}
	return (*this);
}

AForm::~AForm()
{
	if (CALL_LOG)
		std::cout << BLUE << "-- AForm : Destructor called" << endofline;
}

std::string AForm::getName() const 
{
	return (this->_name);
}

bool AForm::getSigned() const 
{
	return (this->_isSigned);
}

int AForm::getGradeToSign() const
{
	return (this->_gradeSigner);
}

int AForm::getGradeToExecute() const
{
	return (this->_gradeExecuter);
}

// Signe le formulaire si le grade du bureaucrate est suffisant
// Sinon leve GradeTooLowException
void AForm::beSigned(Bureaucrat const &bur)
{
	if (bur.getGrade() > _gradeSigner)
		throw GradeTooLowException();
	else
		_isSigned = true;
}

// Verifie que le grade de l'executeur est suffisant et que le formulaire
// est signe, puis lance l'action propre au formulaire concret (executeAction).
// Sinon leve GradeTooLowException ou FormNotSignedException
void AForm::execute(Bureaucrat const & executor) const
{
	if (executor.getGrade() > _gradeExecuter)
		throw GradeTooLowException();
	else if (_isSigned == false)
		throw FormNotSignedException();
	else
		executeAction();
}

const char *AForm::GradeTooHighException::what() const throw ()
{
	return ("grade too high");
}

const char *AForm::GradeTooLowException::what() const throw ()
{
	return ("grade too low");
}

const char *AForm::FormNotSignedException::what() const throw ()
{
	return ("form is not signed");
}

std::ostream & operator<<(std::ostream &o, AForm const &form)
{
	o << form.getName() << " : " << std::endl;
	o << "  Signed           : " << (form.getSigned() ? "Yes" : "No") << std::endl;
	o << "  Grade to sign    : " << form.getGradeToSign() << std::endl;
	o << "  Grade to execute : " << form.getGradeToExecute();
	return (o);
}
