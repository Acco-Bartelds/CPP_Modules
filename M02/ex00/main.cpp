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
#include "Fixed.hpp"

void	tests(void)
{
	Fixed	a;
	Fixed	b;

	a.setRawBits(117);
	b = a;
	Fixed	c(b);

	int	print;
	
	std::cout << "Printing a: ";
	print = a.getRawBits();
	std::cout << "Printing: Number = " << print << std::endl;

	std::cout << "Printing b: ";
	print = b.getRawBits();
	std::cout << "Printing: Number = " << print << std::endl;

	std::cout << "Printing c: ";
	print = c.getRawBits();
	std::cout << "Printing: Number = " << print << std::endl;

}

int	main(void)
{
	tests();
	return (0);
}
