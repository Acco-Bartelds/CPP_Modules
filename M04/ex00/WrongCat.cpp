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

#include "WrongCat.hpp"

WrongCat::WrongCat(void)
{
	std::cout << "WrongCat: Default Constructor Called" << std::endl;
	type = "WrongCat";
	msg = "Nyaaa";
}

WrongCat::~WrongCat(void)
{
    std::cout << "WrongCat: Destructor Called" << std::endl;
}

WrongCat::WrongCat(const WrongCat &instance)
{
    std::cout << "WrongCat: Copy Constructor Called" << std::endl;
    *this = instance;
}

WrongCat &WrongCat::operator=(const WrongCat &instance)
{
    std::cout << "WrongCat: Copy Assignment Overload Called" << std::endl;
    this->type = instance.type;
    this->msg = instance.msg;
    return (*this);
}

void	WrongCat::makeSound(void)
{
    std::cout << "The " << type << " Says: " << msg << std::endl;
}

std::string	WrongCat::getType(void)
{
	return (this->type);
}