/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalRobotomyRequestForm.hpp           :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:38 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:42 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

// #include <>
#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <unistd.h> //sleep
#include <iostream>

class RobotomyRequestForm: public AForm
{
private:
    std::string         _target;
    bool                _signed;
    const int           _requiredGradeToSign;
    const int           _requiredGradeToExecute;

protected:

public:
    RobotomyRequestForm();
    RobotomyRequestForm(std::string target);
    ~RobotomyRequestForm();
    RobotomyRequestForm(const RobotomyRequestForm &instance);
    RobotomyRequestForm &operator=(const RobotomyRequestForm &instance);

    std::string getTarget() const;
    bool    	getSigned() const;
    int	        getRequiredGradeToSign() const;
    int     	getRequiredGradeToExecute() const;

    void        beSigned(const Bureaucrat &bureaucrat);
    void        formExecution(const Bureaucrat &executor) const;
};

// std::ostream &operator<<(std::ostream &outstream, const RobotomyRequestForm &instance);
