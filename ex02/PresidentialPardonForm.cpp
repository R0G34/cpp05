#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm()
    : AForm("Presidential Pardon Form", REQUIRED_GRADE_SIGN, REQUIRED_GRADE_EXEC),
    _target("YourMom")
{
}

PresidentialPardonForm::PresidentialPardonForm(const std::string target)
    : AForm("Presidential Pardon Form", REQUIRED_GRADE_SIGN, REQUIRED_GRADE_EXEC),
    _target(target)
{
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& obj)
    : AForm(obj),
    _target(obj._target)
{
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& obj)
{
    if (this != &obj)
        AForm::operator=(obj); // copies the _signed state
    return *this;
}

PresidentialPardonForm::~PresidentialPardonForm()
{
}

const std::string PresidentialPardonForm::getTarget() const
{
    return _target;
}

void PresidentialPardonForm::executeAction() const
{
    std::cout << _target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}
