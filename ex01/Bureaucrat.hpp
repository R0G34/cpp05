#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <iostream>
# include <stdexcept>

# define GRADE_MIN 150
# define GRADE_MAX 1

# include "Form.hpp"

class Form;

class Bureaucrat
{
    private:
        const std::string   _name;
        int                 _grade;
    public:
        Bureaucrat();
        Bureaucrat(const std::string, int);
        ~Bureaucrat();
        Bureaucrat(const Bureaucrat &obj);
        Bureaucrat& operator=(const Bureaucrat& obj);
        void incrementGrade();
        void decrementGrade();
        const std::string getName(void) const;
        int getGrade(void) const;
        void signForm(Form& form);

        class GradeTooHighException : public std::exception
        {
            public:
                virtual char const *what(void) const throw();
        };
        class GradeTooLowException : public std::exception
        {
            public:
                virtual char const *what(void) const throw();
 
        };
};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& obj);

# endif