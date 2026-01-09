#ifndef AFORM_HPP
# define AFORM_HPP

# include <iostream>
# include <stdexcept>
# include <string>

class Bureaucrat;

class AForm
{
    private:
        const std::string   _name;
        bool                _signed;
        const int           _requiredGrade;
        const int           _requiredGradeToExecute;

    public:
        AForm();
        AForm(const std::string name, const int requiredGrade, const int requiredGradeToExecute);
        AForm(const AForm& obj);
        virtual ~AForm();

        AForm& operator=(const AForm& obj);

        const std::string   getName() const;
        int                 getRequiredGrade() const;
        int                 getRequiredGradeToExecute() const;
        bool                getSigned() const;

        void                beSigned(const Bureaucrat& bureaucrat);

        void                execute(Bureaucrat const& executor) const;

        virtual void        executeAction() const = 0;

        class GradeTooHighException : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };

        class GradeTooLowException : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };

        class NotSignedException : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };
};

std::ostream& operator<<(std::ostream& os, const AForm& obj);

#endif
