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

#include "easyfind.hpp"

// template <typename T>
// void identify(T& arr)
// {
// 	try
// 	{
// 		std::array<int> arr_int;
// 		// = dynamic_cast<A &>(arr);
// 		std::cout << "A\n";
// 	}
// 	catch (std::exception &e)
// 	{}
	
// 	try
// 	{
// 		B &b = dynamic_cast<B &>(arr);
// 		std::cout << "B\n";
// 	}
// 	catch (std::exception &e)
// 	{}
	
// 	try
// 	{
// 		C &c = dynamic_cast<C &>(arr);
// 		std::cout << "C\n";
// 	}
// 	catch (std::exception &e)
// 	{}
// }

template <typename T>
typename T::iterator	easyfind(T &container, int to_find)
{
	typename T::iterator it = std::find(container.begin(), container.end(), to_find);
	if (it != container.end())
		return (it);
	throw std::out_of_range("We Did Not Find This Integer In Your Argument.");
}