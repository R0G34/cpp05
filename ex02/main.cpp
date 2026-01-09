#include <iostream>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"

int main(void)
{
    std::cout << "---------------------------" << std::endl << std::endl;
    try
    {
        Bureaucrat               first("first", 7);
        PresidentialPardonForm   doc1("home");

        std::cout << ".............................." << std::endl;
        std::cout << first << std::endl;
        first.incrementGrade();
        first.signForm(doc1);
        first.executeForm(doc1);
        std::cout << first << std::endl;
        std::cout << ".............................." << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout << std::endl << "---------------------------" << std::endl << std::endl;

    try
    {
        Bureaucrat           second("second", 10);
        RobotomyRequestForm  doc2("hotel");

        std::cout << ".............................." << std::endl;
        std::cout << second << std::endl;
        second.incrementGrade();
        second.signForm(doc2);
        second.executeForm(doc2);
        std::cout << second << std::endl;
        std::cout << ".............................." << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout << std::endl << "---------------------------" << std::endl << std::endl;

    try
    {
        Bureaucrat               thirt("thirt", 10);
        ShrubberyCreationForm    doc3("car");

        std::cout << ".............................." << std::endl;
        std::cout << thirt << std::endl;
        thirt.incrementGrade();
        thirt.signForm(doc3);
        thirt.executeForm(doc3);
        std::cout << thirt << std::endl;
        std::cout << ".............................." << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout << std::endl << "---------------------------" << std::endl;

    return 0;
}
