#ifndef PRESIDENTIALPARDONFORM_HPP
# define PRESIDENTIALPARDONFORM_HPP

# include <iostream>
# include <stdexcept>
# include <string>
# include "Bureaucrat.hpp"
# include "AForm.hpp"

# define GRADE_MIN 150
# define GRADE_MAX 1

# define REQUIRED_GRADE_SIGN 25
# define REQUIRED_GRADE_EXEC 5

class PresidentialPardonForm : public AForm
{
    private:
        const std::string _target;
    public:
        PresidentialPardonForm();
        PresidentialPardonForm(std::string);
        ~PresidentialPardonForm();
        PresidentialPardonForm(const PresidentialPardonForm &obj);
        PresidentialPardonForm& operator=(PresidentialPardonForm& obj);
        std::string getTarget() const;
        void execute(Bureaucrat const & executor) const;
};

# endif