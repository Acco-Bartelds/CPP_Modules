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

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(void)
{
	std::cout << "WrongAnimal: Default Constructor Called" << std::endl;
	type = "WrongAnimal";
	msg = "Wait What? Animals Can't Talk?!";
}

WrongAnimal::~WrongAnimal(void)
{
    std::cout << "WrongAnimal: Destructor Called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &instance)
{
    std::cout << "WrongAnimal: Copy Constructor Called" << std::endl;
    *this = instance;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &instance)
{
    std::cout << "WrongAnimal: Copy Assignment Overload Called" << std::endl;
    this->type = instance.type;
    this->msg = instance.msg;
    return (*this);
}

std::string	WrongAnimal::getType(void)
{
	return (this->type);
}

void	WrongAnimal::makeSound(void)
{
    std::cout << "The " << type << " Says: " << msg << std::endl;
}