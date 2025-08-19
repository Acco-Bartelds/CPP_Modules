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

#include "RobotomyRequestForm.hpp"

/*Default Constructor*/
RobotomyRequestForm::RobotomyRequestForm(void): _requiredGradeToSign(72), _requiredGradeToExecute(45)
{
    this->_target = "The Archives";
    this->_signed = false;
	// std::cout << "RobotomyRequestForm: Default Constructor Called" << std::endl;
}

/*Variable Constructor*/
RobotomyRequestForm::RobotomyRequestForm(std::string target): _requiredGradeToSign(72), _requiredGradeToExecute(45)
{
    this->_target = target;
    this->_signed = false;
	// std::cout << "RobotomyRequestForm: Variable Constructor Called" << std::endl;
}

/*Destructor*/
RobotomyRequestForm::~RobotomyRequestForm(void)
{
    // std::cout << "RobotomyRequestForm: Destructor Called" << std::endl;
}

/*Copy Constructor*/
RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &instance): _requiredGradeToSign(25), _requiredGradeToExecute(5)
{
    // std::cout << "RobotomyRequestForm: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &instance)
{
    this->_target = instance._target;
    this->_signed = instance._signed;
    // std::cout << "RobotomyRequestForm: Copy Assignment Overload Called" << std::endl;
	return (*this);
}

// /*Member Functions*/

void    RobotomyRequestForm::formExecution(const Bureaucrat &executor) const
{
	int	heads;
	int	tails;

	std::cout << "*LOUD AF DRILLING NOISE!!*" << std::endl;
	sleep(1);
	srand(time(NULL));
	while (1)
	{
		heads = rand();
		tails = rand();
		if (heads < tails)
		{
			std::cout << this->getTarget() << " Has Been Robotimized!" << std::endl;
			break ;
		}
		else if (heads > tails)
		{
			std::cout << this->getTarget() << " Failed To Be Robotimized!" << std::endl;
			break ;
		}
	}
}

/*Getters*/
std::string	RobotomyRequestForm::getTarget() const
{
	return (this->_target);
}


bool	RobotomyRequestForm::getSigned() const
{
	return (this->_signed);
}

int	RobotomyRequestForm::getRequiredGradeToSign() const
{
	return (this->_requiredGradeToSign);
}

int	RobotomyRequestForm::getRequiredGradeToExecute() const
{
	return (this->_requiredGradeToExecute);
}

/*Setters*/
void    RobotomyRequestForm::beSigned(const Bureaucrat &bureaucrat)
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
// std::ostream &operator<<(std::ostream &outstream, const RobotomyRequestForm &instance)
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