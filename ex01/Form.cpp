#include "Form.hpp"
#include "Bureaucrat.hpp"
#include <iostream>

/* Al inicializar asi los valores en el constructor tienen que etar exactamente en el mismo
orden en el que se encuentran en el hpp*/

Form::Form()
    :   _name("No name"),
        _requiredGrade(150),
        _requiredGradeToExecute(150)
{
    std::cout << "Form default constructor called" << std::endl;
    _signed = false;
}

Form::Form(const std::string& name, int gradeToSign, int gradeToExecute)
    :   _name(name),
        _signed(false),
        _requiredGrade(gradeToSign),
        _requiredGradeToExecute(gradeToExecute)
{
    std::cout << "Form constructor called" << std::endl;

    if (gradeToSign < 1 || gradeToExecute < 1)
        throw Form::GradeTooHighException();
    else if (gradeToSign > 150 || gradeToExecute > 150)
        throw Form::GradeTooLowException();

}

Form::~Form()
{
    std::cout << "Form destructor called" << std::endl;
}

Form::Form(const Form &obj)
    : _name(obj._name), _signed(obj._signed),
    _requiredGrade(obj._requiredGrade),
    _requiredGradeToExecute(obj._requiredGradeToExecute)
{
    std::cout << "Form copy constructor called" << std::endl;
}

Form& Form::operator=(const Form& obj)
{
    std::cout << "Form copy assignment operator called" << std::endl;

    if (this != &obj)
        _signed = obj._signed;
    return(*this);
}

void Form::beSigned(const Bureaucrat& b)
{
    if (b.getGrade() > _requiredGrade)
        throw Form::GradeTooLowException();
    _signed = true;
}

const char *Form::GradeTooHighException::what() const throw()
{
    return("Form Exception: Grade too high");
}

const char* Form::GradeTooLowException::what() const throw()
{
    return("Form Exception: Grade too low");
}

const std::string& Form::getName() const
{
    return(_name);
}

int Form::getRequiredGrade() const
{
    return(_requiredGrade);
}

int Form::getRequiredGradeToExecute() const
{
    return(_requiredGradeToExecute);
}

bool Form::getSigned() const
{
    return(_signed);
}

std::ostream& operator<<(std::ostream& o, const Form& f) 
{
    o	<< "Form " << f.getName() 
		<< " (signed: " << (f.getSigned() ? "Yes" : "No") 
        << ", Required Grade to Sign: " << f.getRequiredGrade() 
        << ", Required Grade to Execute: " << f.getRequiredGradeToExecute()
		<< ")";
    return o;
}