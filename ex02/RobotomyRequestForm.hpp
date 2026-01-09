#ifndef ROBOTOMYREQUESTFORM_HPP
# define ROBOTOMYREQUESTFORM_HPP

# include <iostream>
# include <string>
# include "AForm.hpp"

# define R_REQUIRED_GRADE_SIGN 72
# define R_REQUIRED_GRADE_EXEC 45

class RobotomyRequestForm : public AForm
{
    private:
        const std::string _target;

    public:
        RobotomyRequestForm();
        RobotomyRequestForm(const std::string target);
        RobotomyRequestForm(const RobotomyRequestForm& obj);
        virtual ~RobotomyRequestForm();

        RobotomyRequestForm& operator=(const RobotomyRequestForm& obj);

        const std::string getTarget() const;

        // Only the action; checks are done in AForm::execute()
        virtual void executeAction() const;
};

#endif
