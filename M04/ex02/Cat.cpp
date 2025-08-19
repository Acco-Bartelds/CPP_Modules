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

#include "Cat.hpp"

Cat::Cat(void)
{
	this->brain = new Brain();
	type = "Cat";
	msg = "Nyaaa";
	std::cout << "Cat: Default Constructor Called" << std::endl;
}

Cat::~Cat(void)
{
    std::cout << "Cat: Destructor Called" << std::endl;
	delete (this->brain);
}

Cat::Cat(const Cat &instance)
{
    std::cout << "Cat: Copy Constructor Called" << std::endl;
    *this = instance;
}

Cat &Cat::operator=(const Cat &instance)
{
    std::cout << "Cat: Copy Assignment Overload Called" << std::endl;
    this->type = instance.type;
    this->msg = instance.msg;
    this->brain = new Brain();
    for (int i = 0; i < 100; i++)
    {
        this->setIdea(i, instance.getIdea(i));
    }
    // this->brain = instance.brain; // Example Of A Shallow Copy
    return (*this);
}

void	Cat::makeSound(void)
{
    std::cout << "The " << type << " Says: " << msg << std::endl;
}

std::string	Cat::getType(void)
{
	return (this->type);
}

std::string Cat::getIdea(int idea_number) const
{
    return(this->brain->getIdea(idea_number));
}

void    Cat::setIdea(int idea_number, std::string msg)
{
    this->brain->setIdea(idea_number, msg);
}
