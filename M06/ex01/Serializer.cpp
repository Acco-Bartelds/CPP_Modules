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

#include "Serializer.hpp"

/*Default Constructor*/
Serializer::Serializer(void)
{
	std::cout << "Serializer: Default Constructor Called" << std::endl;
}

/*Variable Constructor*/

/*Destructor*/
Serializer::~Serializer(void)
{
    std::cout << "Serializer: Destructor Called" << std::endl;
}

/*Copy Constructor*/
Serializer::Serializer(const Serializer &instance)
{
    std::cout << "Serializer: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
Serializer &Serializer::operator=(const Serializer &instance)
{
    std::cout << "Serializer: Copy Assignment Overload Called" << std::endl;
	return (*this);
}







/*Member Functions*/

uintptr_t Serializer::serialize(Data* ptr)
{
	uintptr_t raw = reinterpret_cast<uintptr_t>(ptr);
	return (raw);
	// return (reinterpret_cast<uintptr_t>(ptr)); this is better, do this next time
}

Data* Serializer::deserialize(uintptr_t raw)
{
	Data *ptr = reinterpret_cast<Data *>(raw);
	return (ptr);
	// return (reinterpret_cast<Data *>(raw)); this is better, do this next time
}


/*Getters*/
/*Setters*/
/*Exceptions*/
/*Outstream Overload*/