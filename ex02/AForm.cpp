#include "AForm.hpp"
#include "Bureaucrat.hpp"

#define GRADE_MIN 150
#define GRADE_MAX 1

AForm::AForm()
    : _name("No name"),
    _signed(false),
    _requiredGrade(GRADE_MIN),
    _requiredGradeToExecute(GRADE_MIN)
{
}

AForm::AForm(const std::string name, const int requiredGrade, const int requiredGradeToExecute)
    : _name(name),
    _signed(false),
    _requiredGrade(requiredGrade),
    _requiredGradeToExecute(requiredGradeToExecute)
{
    if (requiredGrade < GRADE_MAX || requiredGradeToExecute < GRADE_MAX)
        throw GradeTooHighException();
    if (requiredGrade > GRADE_MIN || requiredGradeToExecute > GRADE_MIN)
        throw GradeTooLowException();
}

AForm::AForm(const AForm &obj)
    : _name(obj._name),
    _signed(obj._signed),
    _requiredGrade(obj._requiredGrade),
    _requiredGradeToExecute(obj._requiredGradeToExecute)
{
}

AForm& AForm::operator=(const AForm& obj)
{
    if (this != &obj)
        _signed = obj._signed;
    return *this;
}

AForm::~AForm()
{
}

const std::string AForm::getName() const
{
    return _name;
}

int AForm::getRequiredGrade() const
{
    return _requiredGrade;
}

int AForm::getRequiredGradeToExecute() const
{
    return _requiredGradeToExecute;
}

bool AForm::getSigned() const
{
    return _signed;
}

void AForm::beSigned(const Bureaucrat& bureaucrat)
{
    if (bureaucrat.getGrade() > _requiredGrade)
        throw GradeTooLowException();
    _signed = true;
}

void AForm::execute(Bureaucrat const& executor) const
{
    if (_signed == false)
        throw NotSignedException();
    if (executor.getGrade() > _requiredGradeToExecute)
        throw GradeTooLowException();
    executeAction();
}

const char* AForm::GradeTooHighException::what() const throw()
{
    return "Grade too high";
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return "Grade too low";
}

const char* AForm::NotSignedException::what() const throw()
{
    return "Form not signed";
}

std::ostream& operator<<(std::ostream& os, const AForm& obj)
{
    os << obj.getName()
    << " (sign grade " << obj.getRequiredGrade()
    << ", exec grade " << obj.getRequiredGradeToExecute()
    << ", signed=" << obj.getSigned() << ")";
    return os;
}
