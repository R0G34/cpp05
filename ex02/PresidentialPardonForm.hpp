#ifndef PRESIDENTIALPARDONFORM_HPP
# define PRESIDENTIALPARDONFORM_HPP

# include <iostream>
# include <string>
# include "AForm.hpp"

# define REQUIRED_GRADE_SIGN 25
# define REQUIRED_GRADE_EXEC 5

class PresidentialPardonForm : public AForm
{
    private:
        const std::string _target;

    public:
        PresidentialPardonForm();
        PresidentialPardonForm(const std::string target);
        PresidentialPardonForm(const PresidentialPardonForm& obj);
        virtual ~PresidentialPardonForm();

        PresidentialPardonForm& operator=(const PresidentialPardonForm& obj);

        const std::string getTarget() const;

        virtual void executeAction() const;
};

#endif
