#include "ShrubberyCreationForm.hpp"
#include <fstream>
#include <stdexcept>

ShrubberyCreationForm::ShrubberyCreationForm()
    : AForm("Shrubbery Creation Form", S_REQUIRED_GRADE_SIGN, S_REQUIRED_GRADE_EXEC),
    _target("YourSon")
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string target)
    : AForm("Shrubbery Creation Form", S_REQUIRED_GRADE_SIGN, S_REQUIRED_GRADE_EXEC),
    _target(target)
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& obj)
    : AForm(obj),
    _target(obj._target)
{
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& obj)
{
    if (this != &obj)
        AForm::operator=(obj); // copies the _signed state
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
}

const std::string ShrubberyCreationForm::getTarget() const
{
    return _target;
}

void ShrubberyCreationForm::executeAction() const
{
    std::string filename(_target);
    filename += "_shrubbery";

    std::ofstream outFile(filename.c_str());
    if (!outFile.is_open())
        throw std::runtime_error("couldn't open file");

    outFile << "       *" << std::endl;
    outFile << "      ***" << std::endl;
    outFile << "     *****" << std::endl;
    outFile << "    *******" << std::endl;
    outFile << "   *********" << std::endl;
    outFile << "  ***********" << std::endl;
    outFile << " *************" << std::endl;
    outFile << "***************" << std::endl;
    outFile << "       | |" << std::endl;
    outFile << "       | |" << std::endl;

    if (outFile.fail())
        throw std::runtime_error("write failed");

    outFile.close();
    if (outFile.fail())
        throw std::runtime_error("close failed");
}
