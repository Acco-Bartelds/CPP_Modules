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

#include "Animal.hpp"

Animal::Animal(void)
{
	std::cout << "Animal: Default Constructor Called" << std::endl;
	type = "Animal";
}

Animal::~Animal(void)
{
    std::cout << "Animal: Destructor Called" << std::endl;
}

Animal::Animal(const Animal &instance)
{
    std::cout << "Animal: Copy Constructor Called" << std::endl;
    *this = instance;
}

Animal &Animal::operator=(const Animal &instance)
{
    std::cout << "Animal: Copy Assignment Overload Called" << std::endl;
    this->type = instance.type;
    this->msg = instance.msg;
    return (*this);
}

std::string	Animal::getType(void)
{
	return (this->type);
}

void	Animal::makeSound(void)
{
    std::cout << "The " << type << " Says: " << msg << std::endl;
}