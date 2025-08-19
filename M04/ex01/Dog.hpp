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
#include "Animal.hpp"
#include "Brain.hpp"

class Dog: public Animal
{
private:
	Brain		*brain;
	std::string type;
	std::string msg;

public:
    Dog();
    ~Dog();
    Dog(const Dog &instance);
    Dog &operator=(const Dog &instance);

	std::string	getType(void);
	void		makeSound(void);

	std::string getIdea(int idea_number) const;
    void	    setIdea(int idea_number, std::string msg);
};
