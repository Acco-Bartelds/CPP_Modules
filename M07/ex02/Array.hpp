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
class Array
{
private:
	T				*addr;
	unsigned int	arr_size;

protected:

public:
    Array<T>();
    Array<T>(unsigned int n);
    ~Array<T>();
    Array<T>(const Array<T> &instance);
    Array<T> &operator=(const Array<T> &instance);
    T &operator[](const unsigned int n);

	unsigned int	size(void) const ;
	T	*get_addr(void);
};

#include "Array.tpp"