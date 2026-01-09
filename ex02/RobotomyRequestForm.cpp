#include "RobotomyRequestForm.hpp"
#include <cstdlib>
#include <ctime>

RobotomyRequestForm::RobotomyRequestForm()
    : AForm("Robotomy Request Form", R_REQUIRED_GRADE_SIGN, R_REQUIRED_GRADE_EXEC),
    _target("YourDad")
{
}

RobotomyRequestForm::RobotomyRequestForm(const std::string target)
    : AForm("Robotomy Request Form", R_REQUIRED_GRADE_SIGN, R_REQUIRED_GRADE_EXEC),
    _target(target)
{
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& obj)
    : AForm(obj),
    _target(obj._target)
{
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& obj)
{
    if (this != &obj)
        AForm::operator=(obj); // copies the _signed state
    return *this;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
}

const std::string RobotomyRequestForm::getTarget() const
{
    return _target;
}

void RobotomyRequestForm::executeAction() const
{
    std::cout << "* drilling noises *" << std::endl;

    std::srand(std::time(NULL));
    int random_nb = std::rand() % 2;

    if (random_nb == 0)
        std::cout << _target << " has been robotomized successfully" << std::endl;
    else
        std::cout << _target << " robotomy failed" << std::endl;
}
