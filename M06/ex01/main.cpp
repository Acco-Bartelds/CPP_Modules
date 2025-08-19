/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/08/24 17:51:54 by abarteld      #+#    #+#                 */
/*   Updated: 2023/08/24 17:51:56 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
// #include <>

void	tests(void)
{
	// Serializer cannot;
	Data	start;
	start.test_number = 74;

	std::cout << "Address Of Data Object 'start':\t" << &start << std::endl;
	std::cout << "start.test_number: \t\t" << start.test_number << std::endl;
	uintptr_t ptr = Serializer::serialize(&start);

	Data *end = Serializer::deserialize(ptr);
	std::cout << "Address Of Data Object 'end':\t" << end << std::endl;
	std::cout << "end.test_number: \t\t" << end->test_number << std::endl;

}

int	main(void)
{
	tests();
	return (0);
}
