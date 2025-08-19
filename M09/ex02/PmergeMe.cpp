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

#include "PmergeMe.hpp"

/*Default Constructor*/
PmergeMe::PmergeMe(void)
{
	std::cout << "PmergeMe: Default Constructor Called" << std::endl;
}

/*Variable Constructor*/

/*Destructor*/
PmergeMe::~PmergeMe(void)
{
    std::cout << "PmergeMe: Destructor Called" << std::endl;
}

/*Copy Constructor*/
PmergeMe::PmergeMe(const PmergeMe &instance)
{
    std::cout << "PmergeMe: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
PmergeMe &PmergeMe::operator=(const PmergeMe &instance)
{
    std::cout << "PmergeMe: Copy Assignment Overload Called" << std::endl;
	return (*this);
}

/*Member Functions*/
/*Getters*/
/*Setters*/
/*Exceptions*/
/*Outstream Overload*/