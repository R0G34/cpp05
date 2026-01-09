#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat() : _name("Default"), _grade(GRADE_MIN) {}

Bureaucrat::Bureaucrat(const std::string name, int grade)
    : _name(name), _grade(grade)
{
    if (grade < GRADE_MAX)
        throw GradeTooHighException();
    if (grade > GRADE_MIN)
        throw GradeTooLowException();
}

Bureaucrat::Bureaucrat(const Bureaucrat& obj)
    : _name(obj._name), _grade(obj._grade) {}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& obj)
{
    if (this != &obj)
        _grade = obj._grade; // _name is const
    return *this;
}

Bureaucrat::~Bureaucrat() {}

const std::string Bureaucrat::getName(void) const
{
    return _name;
}

int Bureaucrat::getGrade(void) const
{
    return _grade;
}

void Bureaucrat::incrementGrade()
{
    if (_grade - 1 < GRADE_MAX)
        throw GradeTooHighException();
    _grade--;
}

void Bureaucrat::decrementGrade()
{
    if (_grade + 1 > GRADE_MIN)
        throw GradeTooLowException();
    _grade++;
}

void Bureaucrat::signForm(AForm& form)
{
    try
    {
        form.beSigned(*this);
        std::cout << _name << " signed " << form.getName() << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << _name << " couldn't sign " << form.getName()
                << " because " << e.what() << std::endl;
    }
}

void Bureaucrat::executeForm(AForm const& form) const
{
    try
    {
        form.execute(*this);
        std::cout << _name << " executed " << form.getName() << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << _name << " couldn’t execute " << form.getName()
                << " because " << e.what() << std::endl;
    }
}

const char* Bureaucrat::GradeTooHighException::what(void) const throw()
{
    return "Grade too high";
}

const char* Bureaucrat::GradeTooLowException::what(void) const throw()
{
    return "Grade too low";
}

std::ostream& operator<<(std::ostream& os, const Bureaucrat& obj)
{
    os << obj.getName() << ", bureaucrat grade " << obj.getGrade() << ".";
    return os;
}
