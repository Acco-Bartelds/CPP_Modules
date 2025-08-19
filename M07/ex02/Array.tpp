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

#include "Array.hpp"

/*Default Constructor*/
template <typename T>
Array<T>::Array(void)
{
	std::cout << "Array: Default Constructor Called" << std::endl;

	this->addr = NULL;
	this->arr_size = 0;
}

/*Variable Constructor*/
template <typename T>
Array<T>::Array(unsigned int n)
{
	std::cout << "Array: Variable Constructor Called" << std::endl;

	this->addr = new T[n]();
	this->arr_size = n;
}

/*Destructor*/
template <typename T>
Array<T>::~Array(void)
{
    std::cout << "Array: Destructor Called" << std::endl;
	delete[] this->addr;
}

/*Copy Constructor*/
template <typename T>
Array<T>::Array(const Array<T> &instance)
{
    std::cout << "Array: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
template <typename T>
Array<T> &Array<T>::operator=(const Array<T> &instance)
{
    std::cout << "Array: Copy Assignment Overload Called" << std::endl;
	this->arr_size = instance.size();
	this->addr = new T[arr_size]();
	for (unsigned int i = 0; i < arr_size; i++)
		this->addr[i] = instance.addr[i];
	return (*this);
}

/*Operator Overload*/
template <typename T>
T &Array<T>::operator[](unsigned int n)
{
	if (this->size() <= n)
		throw (std::out_of_range("ERROR: Index Out Of Bounds\n"));
	return(this->addr[n]);
}

// template <typename T>
// Array<T> &Array<T>::operator=(const T *array, unsigned int size)
// {
//     std::cout << "Array: Copy Assignment Overload Called" << std::endl;
// 	for (unsigned int i = 0; array[i]; i++)
// 		this->arr_size = i;
// 	this->addr = new T[arr_size];
// 	for (unsigned int i = 0; i < arr_size; i++)
// 		this->addr[i] = array[i];
// 	return (*this);
// }

/*Member Functions*/
/*Getters*/
template <typename T> 
unsigned int Array<T>::size(void) const
{
	return (this->arr_size);
}

template <typename T> 
T	*Array<T>::get_addr(void)
{
	return (this->addr);
}
/*Setters*/
/*Exceptions*/
/*Outstream Overload*/