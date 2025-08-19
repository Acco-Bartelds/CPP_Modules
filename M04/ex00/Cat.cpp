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
	std::cout << "Cat: Default Constructor Called" << std::endl;
	type = "Cat";
	msg = "Nyaaa";
}

Cat::~Cat(void)
{
    std::cout << "Cat: Destructor Called" << std::endl;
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