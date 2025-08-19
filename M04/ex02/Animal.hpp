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
#include "Brain.hpp"


class Animal
{
private:
	std::string msg;

protected:
	std::string type;

public:
    Animal();
    virtual ~Animal();
    Animal(const Animal &instance);
    Animal &operator=(const Animal &instance);

	virtual std::string	getType(void) = 0;
	virtual void		makeSound(void) = 0;
};
