/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalForm.tpp                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:27 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:29 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

/*Default Constructor*/
template <typename T>
MutantStack<T>::MutantStack(void)
{
	std::cout << "MutantStack: Default Constructor Called" << std::endl;
}

/*Variable Constructor*/

/*Destructor*/
template <typename T>
MutantStack<T>::~MutantStack(void)
{
    std::cout << "MutantStack: Destructor Called" << std::endl;
}

/*Copy Constructor*/
template <typename T>
MutantStack<T>::MutantStack(const MutantStack<T> &instance)
{
    std::cout << "MutantStack: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
template <typename T>
MutantStack<T> &MutantStack<T>::operator=(const MutantStack<T> &instance)
{
    std::cout << "MutantStack: Copy Assignment Overload Called" << std::endl;
	if (this != &instance)
		std::stack<T>::operator=(instance);
	return (*this);
}

/*Member Functions*/
template <typename T>
typename MutantStack<T>::iterator MutantStack<T>::begin(void)
{
	return (std::stack<T>::c.begin());
}

template <typename T>
typename MutantStack<T>::iterator MutantStack<T>::end(void)
{
	return (std::stack<T>::c.end());
}

/*Getters*/
/*Setters*/
/*Exceptions*/
/*Outstream Overload*/