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

// #include <>
#include "Bureaucrat.hpp"
#include <iostream>

class Bureaucrat;

class AForm
{
private:
    const std::string   _name;
    bool                _signed;
    const int           _requiredGradeToSign;
    const int           _requiredGradeToExecute;
protected:

public:
    AForm();
    AForm(std::string name, int gradeToSign, int gradeToExecute);
    virtual ~AForm();
    AForm(const AForm &instance);
    AForm &operator=(const AForm &instance);

	std::string	getName() const;
    virtual bool    	getSigned() const;
    virtual int	        getRequiredGradeToSign() const;
    // int     	getRequiredGradeToExecute() const;
    virtual int     	getRequiredGradeToExecute() const;

    virtual void    beSigned(const Bureaucrat &bureaucrat);
    void            execute(const Bureaucrat &executor) const;
    // virtual void    execute(const Bureaucrat &executor) const;
    virtual void    formExecution(const Bureaucrat &executor) const = 0;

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

    class AFormNotSignedException
    {
    public:
        const char *what() const throw();
    };
};

std::ostream &operator<<(std::ostream &outstream, const AForm &instance);
