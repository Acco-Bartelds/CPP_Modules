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

#include "Dog.hpp"

Dog::Dog(void)
{
	this->brain = new Brain();
	this->type = "Dog";
	this->msg = "Woof";
	std::cout << "Dog: Default Constructor Called" << std::endl;
}

Dog::~Dog(void)
{
    std::cout << "Dog: Destructor Called" << std::endl;
	delete (this->brain);
}

Dog::Dog(const Dog &instance)
{
    std::cout << "Dog: Copy Constructor Called" << std::endl;
    *this = instance;
}

Dog &Dog::operator=(const Dog &instance)
{
    std::cout << "Dog: Copy Assignment Overload Called" << std::endl;
    this->type = instance.type;
    this->msg = instance.msg;
    this->brain = new Brain();
    for (int i = 0; i < 100; i++)
    {
        this->setIdea(i, instance.getIdea(i));
    }
    return (*this);
}

void	Dog::makeSound(void)
{
    std::cout << "The " << type << " Says: " << msg << std::endl;
}

std::string	Dog::getType(void)
{
	return (this->type);
}

std::string Dog::getIdea(int idea_number) const
{
    return(this->brain->getIdea(idea_number));
}

void    Dog::setIdea(int idea_number, std::string msg)
{
    this->brain->setIdea(idea_number, msg);
}