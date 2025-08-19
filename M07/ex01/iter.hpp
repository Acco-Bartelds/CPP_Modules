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


template <typename T>
void	print_array(T arr[], size_t len, std::string name)
{
	for (size_t i = 0; i < len; i++)
		std::cout << name << " Element #" << i << ":\t" << arr[i] << std::endl;
}

template <typename T>
void	iter(T arr[], size_t len, void (*func)(T &element))
{
	for (size_t i = 0; i < len; i++)
	{
		func(arr[i]);
	}
}

#ifndef MULT
# define MULT 2
#endif

template <typename T>
void	multiply_number(T &number)
{
	int	mult = MULT;

	number *= mult;
}



// class OCF
// {
// private:



// protected:

// public:
//     OCF();
//     ~OCF();
//     OCF(const OCF &instance);
//     OCF &operator=(const OCF &instance);
// };
