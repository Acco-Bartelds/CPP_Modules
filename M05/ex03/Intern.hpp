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
#include <iostream>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

#ifndef NUMBER_OF_FORMS
# define NUMBER_OF_FORMS 3
#endif

class Intern
{
private:
bool    findForm(const std::string formName, const std::string officialForm);
int     countForms(const std::string formName, const std::string officialForms[]);
AForm   *PresidentialPardon(const std::string formTarget);
AForm   *RobotomyRequest(const std::string formTarget);
AForm   *ShrubberyCreation(const std::string formTarget);

protected:

public:
    Intern();
    ~Intern();
    Intern(const Intern &instance);
    Intern &operator=(const Intern &instance);

    AForm   *makeForm(const std::string formName, const std::string formTarget);
};
