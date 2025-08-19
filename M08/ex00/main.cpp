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

// #include ""
// #include <>
#include "easyfind.hpp"

void	tests(void)
{
	try
	{
		int myints[] = {16,2,77,29};
		std::list<int>	l(myints, myints + sizeof(myints) / sizeof(int) );
		std::cout << "\tThe Result: '" << *easyfind(l, 2) << "' Has Been Found\n";
	}
	catch (std::exception &e)
	{std::cout << e.what() << std::endl;}

	try
	{
		int myints[] = {-2147483648,2,77,29};
		std::deque<int>	l(myints, myints + sizeof(myints) / sizeof(int) );
		std::cout << "\tThe Result: '" << *easyfind(l, -2147483648) << "' Has Been Found\n";
	}
	catch (std::exception &e)
	{std::cout << e.what() << std::endl;}

	try
	{
		int myints[] = {2147483647,2,77,29};
		std::vector<int>	l(myints, myints + sizeof(myints) / sizeof(int) );
		std::cout << "\tThe Result: '" << *easyfind(l, 2147483647) << "' Has Been Found\n";
	}
	catch (std::exception &e)
	{std::cout << e.what() << std::endl;}
	
	try
	{	
		int myints[] = {16,2,77,29};
		std::list<int>	l(myints, myints + sizeof(myints) / sizeof(int) );
		std::cout << "\tThe Result: '" << *easyfind(l, -2) << "' Has Been Found\n";
	}
	catch (std::exception &e)
	{std::cout << e.what() << std::endl;}

		try
	{	
		int myints[] = {};
		std::deque<int>	l(myints, myints + sizeof(myints) / sizeof(int) );
		std::cout << "\tThe Result: '" << *easyfind(l, 1) << "' Has Been Found\n";
	}
	catch (std::exception &e)
	{std::cout << e.what() << std::endl;}
}

int	main(void)
{
	tests();
	return (0);
}
