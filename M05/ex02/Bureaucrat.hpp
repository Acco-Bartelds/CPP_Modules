/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalAForm.hpp                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:38 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:42 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

// #include
#include <iostream>
#include <exception>
#include "AForm.hpp"

class AForm;

class Bureaucrat
{
private:
	const std::string	_name;
	int					_grade;
protected:

public:
	Bureaucrat();
    Bureaucrat(std::string name, int grade);
    ~Bureaucrat();
    Bureaucrat(const Bureaucrat &instance);
    Bureaucrat &operator=(const Bureaucrat &instance);

	std::string	getName() const;
	int			getGrade() const;

	int			incrementGrade();
	int			decrementGrade();

	void		signForm(AForm &instance);
	void		executeForm(const AForm &instance) const;

    class GradeTooHighException
    {
    public:
        const char *what() const throw();
    };

    class GradeTooLowException
    {
    public:
        const char *what() const throw();
    };
};

std::ostream &operator<<(std::ostream &outstream, const Bureaucrat &instance);
