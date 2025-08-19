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

	virtual std::string	getType(void);
	virtual void		makeSound(void);

    // virtual std::string getIdea(int idea_number) const = 0;
    // virtual void	    setIdea(int idea_number, std::string msg) = 0;
};
