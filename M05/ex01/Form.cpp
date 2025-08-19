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

#include "Form.hpp"

/* Default Constructor*/
Form::Form(void) : _name("Formyələs"), _requiredGradeToSign(1), _requiredGradeToExecute(1)
{
	this->_signed = false;
	// std::cout << "Form: Default Constructor Called" << std::endl;
}

/*Variable Constructor*/
Form::Form(std::string name, int gradeToSign, int gradeToExecute) : _name(name), _requiredGradeToSign(gradeToSign), _requiredGradeToExecute(gradeToExecute)
{
	// std::cout << "Form: Variable Constructor Called" << std::endl;
	try
	{
		if (this->_requiredGradeToSign < 1)
			throw Form::GradeTooHighException();
		if (this->_requiredGradeToSign > 150)
			throw Form::GradeTooLowException();
	}
	catch (Form::GradeTooHighException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;
	}
	catch (Form::GradeTooLowException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;
	}
    try
	{
		if (this->_requiredGradeToExecute < 1)
			throw Form::GradeTooHighException();
		if (this->_requiredGradeToExecute > 150)
			throw Form::GradeTooLowException();
	}
	catch (Form::GradeTooHighException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;
	}
	catch (Form::GradeTooLowException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;
	}
    this->_signed = false;
}

/*Destructor*/
Form::~Form(void)
{
    // std::cout << "Form: Destructor Called" << std::endl;
}
/*Copy Constructor*/
Form::Form(const Form &instance) : _name(instance._name), _requiredGradeToSign(instance._requiredGradeToSign), _requiredGradeToExecute(instance._requiredGradeToExecute)
{
    // std::cout << "Form: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
Form &Form::operator=(const Form &instance)
{
    // std::cout << "Form: Copy Assignment Overload Called" << std::endl;
	this->_signed = instance._signed;
	return (*this);
}

/*Member Functions*/

/*Getters*/
std::string	Form::getName() const
{
	return (this->_name);
}

bool	Form::getSigned() const
{
	return (this->_signed);
}

int	Form::getRequiredGradeToSign() const
{
	return (this->_requiredGradeToSign);
}

int	Form::getRequiredGradeToExecute() const
{
	return (this->_requiredGradeToExecute);
}

/*Setters*/
void    Form::beSigned(const Bureaucrat &bureaucrat)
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
        	throw Form::GradeTooLowException();
	}
	catch (Form::GradeTooLowException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;

		std::cout << "Bureaucrat " << bureaucrat.getName() << " Could Not Sign Form " << this->getName();
		std::cout << " Because Their Grade Is Not High Enough" << std::endl;
	}
}

/*Exceptions*/
const char*	Form::GradeTooHighException::what(void) const throw()
{
	return ("Form: Grade Is Too High.");
}

const char*	Form::GradeTooLowException::what(void) const throw()
{
	return ("Form: Grade Is Too Low.");
}

/*Outstream Overload*/
std::ostream &operator<<(std::ostream &outstream, const Form &instance)
{
	outstream << "Form " << instance.getName() << ": ";
	if (instance.getSigned())
		outstream << "Signed";
	else
		outstream << "Unsigned";
	outstream << " : Required Grade To Sign = " << instance.getRequiredGradeToSign();
	outstream << " : Required Grade To Execute = " << instance.getRequiredGradeToExecute();
	outstream << std::endl;
	return (outstream);
}