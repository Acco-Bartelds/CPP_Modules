/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalAForm.cpp                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:27 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:29 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

/* Default Constructor*/
AForm::AForm(void) : _name("Formyələs"), _requiredGradeToSign(1), _requiredGradeToExecute(1)
{
	this->_signed = false;
	// std::cout << "AForm: Default Constructor Called" << std::endl;
}

/*Variable Constructor*/
AForm::AForm(std::string name, int gradeToSign, int gradeToExecute) : _name(name), _requiredGradeToSign(gradeToSign), _requiredGradeToExecute(gradeToExecute)
{
	// std::cout << "AForm: Variable Constructor Called" << std::endl;
	try
	{
		if (this->_requiredGradeToSign < 1)
			throw AForm::GradeTooHighException();
		if (this->_requiredGradeToSign > 150)
			throw AForm::GradeTooLowException();
	}
	catch (AForm::GradeTooHighException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;
	}
    try
	{
		if (this->_requiredGradeToExecute < 1)
			throw AForm::GradeTooHighException();
		if (this->_requiredGradeToExecute > 150)
			throw AForm::GradeTooLowException();
	}
	catch (AForm::GradeTooHighException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;
	}
    this->_signed = false;
}

/*Destructor*/
AForm::~AForm(void)
{
    // std::cout << "AForm: Destructor Called" << std::endl;
}
/*Copy Constructor*/
AForm::AForm(const AForm &instance) : _name(instance._name), _requiredGradeToSign(instance._requiredGradeToSign), _requiredGradeToExecute(instance._requiredGradeToExecute)
{
    // std::cout << "AForm: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
AForm &AForm::operator=(const AForm &instance)
{
    // std::cout << "AForm: Copy Assignment Overload Called" << std::endl;
	this->_signed = instance._signed;
	return (*this);
}

/*Member Functions*/

void	AForm::execute(const Bureaucrat &executor) const
{
	try
	{
		if (this->getSigned() == false)
			throw AForm::AFormNotSignedException();
		else if (this->getRequiredGradeToExecute() < executor.getGrade())
			throw AForm::GradeTooLowException();
		else
		{
			this->formExecution(executor);
			std::cout << "Bureaucrat " << executor.getName() << " Successfully Executed Form " << this->getName() << std::endl;
		}
	}
	catch (AForm::AFormNotSignedException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;
		std::cout << "Bureaucrat " << executor.getName() << " Could Not Execute Form " << this->getName() << " Because It Has Not Been Signed" << std::endl;
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;
		std::cout << "Bureaucrat " << executor.getName() << " Could Not Execute Form " << this->getName() << " Because Their Grade Is Too Low" << std::endl;
	}
}

/*Getters*/
std::string	AForm::getName() const
{
	return (this->_name);
}

bool	AForm::getSigned() const
{
	return (this->_signed);
}

int	AForm::getRequiredGradeToSign() const
{
	return (this->_requiredGradeToSign);
}

int	AForm::getRequiredGradeToExecute() const
{
	return (this->_requiredGradeToExecute);
}

/*Setters*/
void    AForm::beSigned(const Bureaucrat &bureaucrat)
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
		std::cerr << this->_name << ": " << e.what() << std::endl;

		std::cout << "Bureaucrat " << bureaucrat.getName() << " Could Not Sign Form " << this->getName();
		std::cout << " Because Their Grade Is Not High Enough" << std::endl;
	}
}

/*Exceptions*/
const char*	AForm::GradeTooHighException::what(void) const throw()
{
	return ("AForm: Grade Is Too High.");
}

const char*	AForm::GradeTooLowException::what(void) const throw()
{
	return ("AForm: Grade Is Too Low.");
}

const char*	AForm::AFormNotSignedException::what(void) const throw()
{
	return ("AForm: This Form Is Not Signed.");
}

/*Outstream Overload*/
std::ostream &operator<<(std::ostream &outstream, const AForm &instance)
{
	outstream << "AForm " << instance.getName() << ": ";
	if (instance.getSigned())
		outstream << "Signed";
	else
		outstream << "Unsigned";
	outstream << " : Required Grade To Sign = " << instance.getRequiredGradeToSign();
	outstream << " : Required Grade To Execute = " << instance.getRequiredGradeToExecute();
	outstream << std::endl;
	return (outstream);
}