/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalForm.hpp                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:38 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:42 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

// #include <>
#include "Bureaucrat.hpp"
#include <iostream>

class Bureaucrat;

class Form
{
private:
    const std::string   _name;
    bool                _signed;
    const int           _requiredGradeToSign;
    const int           _requiredGradeToExecute;
protected:

public:
    Form();
    Form(std::string name, int gradeToSign, int gradeToExecute);
    ~Form();
    Form(const Form &instance);
    Form &operator=(const Form &instance);

	std::string	getName() const;
    bool    	getSigned() const;
    int	        getRequiredGradeToSign() const;
    int     	getRequiredGradeToExecute() const;

    void        beSigned(const Bureaucrat &bureaucrat);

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

std::ostream &operator<<(std::ostream &outstream, const Form &instance);
