#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int main(void)
{
    std::cout << "..........................." << std::endl;
    try
    {
        Bureaucrat cuatro("four", 140);
        Form doc1("Rent", 20, 40);

        std::cout << cuatro << std::endl;
        std::cout << doc1 << std::endl;

        cuatro.signForm(doc1);

        std::cout << cuatro << std::endl;
        std::cout << doc1 << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout << "..........................." << std::endl;

    try
    {
        Bureaucrat second("second", 5);
        Form doc2("Rent2", 100, 80);

        std::cout << second << std::endl;
        std::cout << doc2 << std::endl;

        second.signForm(doc2);

        std::cout << second << std::endl;
        std::cout << doc2 << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout << "..........................." << std::endl;

    try {
        Form bad1("Bad1", 0, 40);
        std::cout << bad1 << std::endl;
    } catch (const Form::GradeTooHighException& e) {
        std::cerr << "Caught Form::GradeTooHighException: " << e.what() << std::endl;
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }

    std::cout << "..........................." << std::endl;

    try {
        Form bad2("Bad2", 151, 40);
        std::cout << bad2 << std::endl;
    } catch (const Form::GradeTooLowException& e) {
        std::cerr << "Caught Form::GradeTooLowException: " << e.what() << std::endl;
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }

    return 0;
}