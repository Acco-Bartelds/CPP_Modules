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

#include "PresidentialPardonForm.hpp"

/*Default Constructor*/
PresidentialPardonForm::PresidentialPardonForm(void): _requiredGradeToSign(25), _requiredGradeToExecute(5)
{
    this->_target = "The Archives";
    this->_signed = false;
	// std::cout << "PresidentialPardonForm: Default Constructor Called" << std::endl;
}

/*Variable Constructor*/
PresidentialPardonForm::PresidentialPardonForm(std::string target): _requiredGradeToSign(25), _requiredGradeToExecute(5)
{
    this->_target = target;
    this->_signed = false;
	// std::cout << "PresidentialPardonForm: Variable Constructor Called" << std::endl;
}

/*Destructor*/
PresidentialPardonForm::~PresidentialPardonForm(void)
{
    // std::cout << "PresidentialPardonForm: Destructor Called" << std::endl;
}

/*Copy Constructor*/
PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &instance): _requiredGradeToSign(25), _requiredGradeToExecute(5)
{
    // std::cout << "PresidentialPardonForm: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &instance)
{
    this->_target = instance._target;
    this->_signed = instance._signed;
    // std::cout << "PresidentialPardonForm: Copy Assignment Overload Called" << std::endl;
	return (*this);
}

// /*Member Functions*/

void    PresidentialPardonForm::formExecution(const Bureaucrat &executor) const
{
    std::cout << this->getTarget() << " Has Officially Been Pardoned By Zaphod Beeblebrox!" << std::endl;
}

/*Getters*/
std::string	PresidentialPardonForm::getTarget() const
{
	return (this->_target);
}


bool	PresidentialPardonForm::getSigned() const
{
	return (this->_signed);
}

int	PresidentialPardonForm::getRequiredGradeToSign() const
{
	return (this->_requiredGradeToSign);
}

int	PresidentialPardonForm::getRequiredGradeToExecute() const
{
	return (this->_requiredGradeToExecute);
}

/*Setters*/
void    PresidentialPardonForm::beSigned(const Bureaucrat &bureaucrat)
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
// std::ostream &operator<<(std::ostream &outstream, const PresidentialPardonForm &instance)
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