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

#include "Bureaucrat.hpp"

/* Default Constructor*/
Bureaucrat::Bureaucrat(void) : _name("Rules McGee")
{
	this->_grade = 150;
	// std::cout << "Bureaucrat: Default Constructor Called" << std::endl;s
}

/*Variable Constructor*/
Bureaucrat::Bureaucrat(std::string name, int grade) : _name(name)
{
	// std::cout << "Bureaucrat: Variable Constructor Called" << std::endl;
	try
	{
		this->_grade = grade;
		if (this->_grade < 1)
			throw Bureaucrat::GradeTooHighException();
		if (this->_grade > 150)
			throw Bureaucrat::GradeTooLowException();
	}
	catch (Bureaucrat::GradeTooHighException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;
	}
	catch (Bureaucrat::GradeTooLowException &e)
	{
		std:std::cerr << this->_name << ": " << e.what() << std::endl;
	}
}

/*Destructor*/
Bureaucrat::~Bureaucrat(void)
{
    // std::cout << "Bureaucrat: Destructor Called" << std::endl;
}

/*Copy Constructor*/
Bureaucrat::Bureaucrat(const Bureaucrat &instance) : _name(instance._name)
{
    // std::cout << "Bureaucrat: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
Bureaucrat &Bureaucrat::operator=(const Bureaucrat &instance)
{
    // std::cout << "Bureaucrat: Copy Assignment Overload Called" << std::endl;
	this->_grade = instance._grade;
	return (*this);
}

/*Member Functions*/

void	Bureaucrat::signForm(AForm &instance)
{
	instance.beSigned(*this);
}

void	Bureaucrat::executeForm(const AForm &instance) const
{
	instance.execute(*this);
}

/*Getters*/
std::string	Bureaucrat::getName() const
{
	return (this->_name);
}
int	Bureaucrat::getGrade() const
{
	return (this->_grade);
}

/*Setters*/
int	Bureaucrat::incrementGrade()
{
	try
	{
		--this->_grade;
		if (this->_grade < 1)
			throw Bureaucrat::GradeTooHighException();
		if (this->_grade > 150)
			throw Bureaucrat::GradeTooLowException();
	}
	catch (Bureaucrat::GradeTooHighException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;
	}
	catch (Bureaucrat::GradeTooLowException &e)
	{
		std:std::cerr << this->_name << ": " << e.what() << std::endl;
	}
	return (this->_grade);
}
int	Bureaucrat::decrementGrade()
{
	try
	{
		++this->_grade;
		if (this->_grade < 1)
			throw Bureaucrat::GradeTooHighException();
		if (this->_grade > 150)
			throw Bureaucrat::GradeTooLowException();
	}
	catch (Bureaucrat::GradeTooHighException &e)
	{
		std::cerr << this->_name << ": " << e.what() << std::endl;
	}
	catch (Bureaucrat::GradeTooLowException &e)
	{
		std:std::cerr << this->_name << ": " << e.what() << std::endl;
	}
	return (this->_grade);
}

/*Exceptions*/
const char*	Bureaucrat::GradeTooHighException::what(void) const throw()
{
	return ("Bureaucrat: Grade Is Too High.");
}

const char*	Bureaucrat::GradeTooLowException::what(void) const throw()
{
	return ("Bureaucrat: Grade Is Too Low.");
}

/*Outstream Overload*/
std::ostream &operator<<(std::ostream &outstream, const Bureaucrat &instance)
{
	outstream << instance.getName() << ": Bureaucrat Grade " << instance.getGrade() << std::endl;
	return (outstream);
}