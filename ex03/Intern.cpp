#include "Intern.hpp"

#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

#include <iostream>

Intern::Intern() {}

Intern::Intern(const Intern& other)
{
    (void)other;
}

Intern& Intern::operator=(const Intern& other)
{
    (void)other;
    return *this;
}

Intern::~Intern() {}

AForm* Intern::createShrubbery(const std::string& target)
{
    return new ShrubberyCreationForm(target);
}

AForm* Intern::createRobotomy(const std::string& target)
{
    return new RobotomyRequestForm(target);
}

AForm* Intern::createPresidential(const std::string& target)
{
    return new PresidentialPardonForm(target);
}

AForm* Intern::makeForm(const std::string& formName, const std::string& target) const
{
    // Static local table: not a global variable, C++98-friendly.
    static const Entry forms[] = {
        { "shrubbery creation", &Intern::createShrubbery },
        { "robotomy request",   &Intern::createRobotomy },
        { "presidential pardon",&Intern::createPresidential }
    };

    const int count = static_cast<int>(sizeof(forms) / sizeof(forms[0]));
    for (int i = 0; i < count; ++i)
    {
        if (formName == forms[i].name)
        {
            std::cout << "Intern creates " << formName << std::endl;
            return forms[i].create(target);
        }
    }

    std::cout << "Intern couldn't create " << formName << " because it doesn't exist" << std::endl;
    return NULL;
}
