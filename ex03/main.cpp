#include <iostream>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"

int main(void)
{
    std::cout << "---------------------------\n\n";

    try
    {
        Intern someRandomIntern;
        AForm* rrf = someRandomIntern.makeForm("robotomy request", "Bender");

        if (rrf)
        {
            std::cout << *rrf << std::endl;
            delete rrf;
        }
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout << "\n---------------------------\n\n";

    try
    {
        Intern someRandomIntern2;
        AForm* rrf2 = someRandomIntern2.makeForm("perro", "Bender");

        if (rrf2)
        {
            std::cout << *rrf2 << std::endl;
            delete rrf2;
        }
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout << "\n---------------------------\n\n";

    try
    {
        Intern someRandomIntern3;
        AForm* rrf3 = someRandomIntern3.makeForm("presidential pardon", "Bender");

        if (rrf3)
        {
            std::cout << *rrf3 << std::endl;
            delete rrf3;
        }
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout << "\n---------------------------\n";
    return 0;
}
