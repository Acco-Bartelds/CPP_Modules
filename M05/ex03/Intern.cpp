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

#include "Intern.hpp"

/*Default Constructor*/
Intern::Intern(void)
{
	// std::cout << "Intern: Default Constructor Called" << std::endl;
}

/*Destructor*/
Intern::~Intern(void)
{
    // std::cout << "Intern: Destructor Called" << std::endl;
}

/*Copy Constructor*/
Intern::Intern(const Intern &instance)
{
    // std::cout << "Intern: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
Intern &Intern::operator=(const Intern &instance)
{
    // std::cout << "Intern: Copy Assignment Overload Called" << std::endl;
	return (*this);
}

/*Member Functions*/

AForm   *Intern::makeForm(const std::string formName, const std::string formTarget)
{
 	std::string	forms[NUMBER_OF_FORMS] = {"Presidential Pardon", "Robotomy Request", "Shrubbery Creation"};
    AForm	*(Intern::*formCreation[])(std::string formTarget) = {&Intern::PresidentialPardon, &Intern::RobotomyRequest, &Intern::ShrubberyCreation};
	
    if (countForms(formName, forms) > 1) // try + catch?
        std::cout << "P-P-Please, 1 Form Request At A Time, I'm Just An Intern. I'll Start With The First One, In Alphabetical Order." << std::endl;
    for (int i = 0; i < NUMBER_OF_FORMS; i++) // I really don't like this solution
	{
        if (findForm(formName, forms[i]))
			return (this->*formCreation[i])(formTarget);
    }
    std::cout << "OMG! I'm Soo Sorry, I Just Started Working Here And I Don't Recognize Your Form." << std::endl;
    std::cout << "Are You Sure You're Looking For The \"" << formName << "\" Form?" << std::endl;
    std::cout << "This Is The List Of Forms I Can Make For You: " << std::endl;
    for (int i = 0; i < NUMBER_OF_FORMS; i++)
        std::cout << forms[i] << std::endl;
    return (NULL);
}

int     Intern::countForms(const std::string formName, const std::string officialForms[])
{
    int matches = 0;

    for (int i = 0; i < NUMBER_OF_FORMS; i++)
	{
        if (findForm(formName, officialForms[i]))
            matches++;
    }
    return (matches);
}

bool    Intern::findForm(const std::string formName, const std::string officialForm) //Only Works On Two Word Forms
{
    std::string substr1;
    std::string substr2;
    std::string copy;
    int         pos;
    unsigned char   c;

    pos = officialForm.find_first_of(" ");
    substr1.assign(officialForm, 0, pos);
    substr2.assign(officialForm, pos+1, std::string::npos);
    copy.assign(formName);

    for (int i = 0; i < substr1.length(); i++) // can be made in a function that takes a function to morph, with paramater for toUpper / toLower
    {
        c = (unsigned char)tolower((unsigned char)substr1[i]);
        substr1.replace(i, 1, 1, c);
    }

    for (int i = 0; i < substr2.length(); i++)
    {
        c = (unsigned char)tolower((unsigned char)substr2[i]);
        substr2.replace(i, 1, 1, c);
    }

    for (int i = 0; i < copy.length(); i++)
    {
        c = (unsigned char)tolower((unsigned char)copy[i]);
        copy.replace(i, 1, 1, c);
    }
    if ((copy.find(substr1) != std::string::npos) && copy.find(substr2) != std::string::npos)
        return(true);
    return (false);
}

AForm   *Intern::PresidentialPardon(const std::string formTarget)
{
    std::cout << "Creating A PresidentialPardonForm Targeting " << formTarget << std::endl;
    AForm   *form = new PresidentialPardonForm(formTarget);
    return (form);
}

AForm   *Intern::RobotomyRequest(const std::string formTarget)
{
    std::cout << "Creating A RobotomyRequestForm Targeting " << formTarget << std::endl;
    AForm   *form = new RobotomyRequestForm(formTarget);
    return (form);
}

AForm   *Intern::ShrubberyCreation(const std::string formTarget)
{
    std::cout << "Creating A ShrubberyCreationForm Targeting " << formTarget << std::endl;
    AForm   *form = new ShrubberyCreationForm(formTarget);
    return (form);
}


/*Getters*/
/*Setters*/
/*Exceptions*/
/*Outstream Overload*/