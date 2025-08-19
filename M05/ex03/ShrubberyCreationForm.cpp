/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalForm.cpp                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:27 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:29 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

/*Default Constructor*/
ShrubberyCreationForm::ShrubberyCreationForm(void): _requiredGradeToSign(145), _requiredGradeToExecute(137)
{
    this->_target = "The Archives";
    this->_signed = false;
	// std::cout << "ShrubberyCreationForm: Default Constructor Called" << std::endl;
}

/*Variable Constructor*/
ShrubberyCreationForm::ShrubberyCreationForm(std::string target): _requiredGradeToSign(145), _requiredGradeToExecute(137)
{
    this->_target = target;
    this->_signed = false;
	// std::cout << "ShrubberyCreationForm: Variable Constructor Called" << std::endl;
}

/*Destructor*/
ShrubberyCreationForm::~ShrubberyCreationForm(void)
{
    // std::cout << "ShrubberyCreationForm: Destructor Called" << std::endl;
}

/*Copy Constructor*/
ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &instance): _requiredGradeToSign(25), _requiredGradeToExecute(5)
{
    // std::cout << "ShrubberyCreationForm: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &instance)
{
    this->_target = instance._target;
    this->_signed = instance._signed;
    // std::cout << "ShrubberyCreationForm: Copy Assignment Overload Called" << std::endl;
	return (*this);
}

// /*Member Functions*/

void    ShrubberyCreationForm::formExecution(const Bureaucrat &executor) const
{
	char	c;

	std::cout << "Planting Shrubbery At " << this->getTarget() << std::endl;
	c = '*';
	for (int i = 0; i < 10; i++)
	{
		for (int j = 0; j < 9-i; j++)
		{
			std::cout << " ";
		}
		for (int k = 0; k < i*2 + 1; k++)
		{
			std::cout << c;
		}
		std::cout << std::endl;
	}
	std::cout << "        " << c << c << c << std::endl;
	std::cout << "        " << c << c << c << std::endl;
}

/*Getters*/
std::string	ShrubberyCreationForm::getTarget() const
{
	return (this->_target);
}


bool	ShrubberyCreationForm::getSigned() const
{
	return (this->_signed);
}

int	ShrubberyCreationForm::getRequiredGradeToSign() const
{
	return (this->_requiredGradeToSign);
}

int	ShrubberyCreationForm::getRequiredGradeToExecute() const
{
	return (this->_requiredGradeToExecute);
}

/*Setters*/
void    ShrubberyCreationForm::beSigned(const Bureaucrat &bureaucrat)
{
	if (this->_signed == true)
	{
		std::cout << "Bureaucrat " << bureaucrat.getName() << " Could Not Sign Form " << this->getName();
		std::cout << " Because The Form Has Already Been Signed" << std::endl;
		return ;
	}
    try
	{
		if (bureaucrat.getGrade() <= this->_requiredGradeToSign)
        {
            this->_signed = true;
			std::cout << "Bureaucrat " << bureaucrat.getName() << " Successfully Signed Form " << this->getName() << std::endl;
        }
        else
        	throw AForm::GradeTooLowException();
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << this->getName() << ": " << e.what() << std::endl;

		std::cout << "Bureaucrat " << bureaucrat.getName() << " Could Not Sign Form " << this->getName();
		std::cout << " Because Their Grade Is Not High Enough" << std::endl;
	}
}

/*Exceptions*/

/*Outstream Overload*/
// std::ostream &operator<<(std::ostream &outstream, const ShrubberyCreationForm &instance)
// {
// 	outstream << "Presidential Pardon Form: ";
// 	if (instance.getSigned())
// 		outstream << "Signed";
// 	else
// 		outstream << "Unsigned";
// 	outstream << " : Required Grade To Sign = " << instance.getRequiredGradeToSign();
// 	outstream << " : Required Grade To Execute = " << instance.getRequiredGradeToExecute();
// 	outstream << std::endl;
// 	return (outstream);
// 	return (outstream);
// }