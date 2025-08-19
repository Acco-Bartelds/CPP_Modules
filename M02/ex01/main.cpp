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

void	ex00(void)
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

// void	ex01(void)
// {
// 	Fixed	a;
// 	Fixed	b(3123123);
// 	Fixed	c(42.42f);

// 	int		print;
// 	float	prfloat;
	
// 	std::cout << "Printing: ";
// 	print = b.toInt();
// 	std::cout << "Printing: Int = " << print << std::endl;

// 	std::cout << "Printing: ";
// 	prfloat = c.toFloat();
// 	std::cout << "Printing: Float = " << prfloat << std::endl;



// }

void	ex01(void)
{

	Fixed a;
	Fixed const b( 10 );
	Fixed const c( 42.42f );
	Fixed const d( b );

	a = Fixed( 1234.4321f );

	std::cout << "a is " << a << std::endl;
	std::cout << "b is " << b << std::endl;
	std::cout << "c is " << c << std::endl;
	std::cout << "d is " << d << std::endl;

	std::cout << "a is " << a.toInt() << " as integer" << std::endl;
	std::cout << "b is " << b.toInt() << " as integer" << std::endl;
	std::cout << "c is " << c.toInt() << " as integer" << std::endl;
	std::cout << "d is " << d.toInt() << " as integer" << std::endl;
}

void	tests(void)
{
	// ex00();
	ex01();
}

int	main(void)
{
	tests();
	return (0);
}
