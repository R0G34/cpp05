#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <iostream>
# include <stdexcept>
# include <string>

# define GRADE_MIN 150
# define GRADE_MAX 1

class AForm;

class Bureaucrat
{
    private:
        const std::string   _name;
        int                 _grade;

    public:
        Bureaucrat();
        Bureaucrat(const std::string name, int grade);
        Bureaucrat(const Bureaucrat& obj);
        ~Bureaucrat();
        Bureaucrat& operator=(const Bureaucrat& obj);

        const std::string   getName(void) const;
        int                 getGrade(void) const;

        void incrementGrade();
        void decrementGrade();

        void signForm(AForm& form);
        void executeForm(AForm const& form) const;

        class GradeTooHighException : public std::exception
        {
            public:
                virtual const char* what(void) const throw();
        };

        class GradeTooLowException : public std::exception
        {
            public:
                virtual const char* what(void) const throw();
        };
};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& obj);

#endif
