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

void	ex01(void)
{
	Fixed	a;
	Fixed	b(3123123);
	Fixed	c(42.42f);

	int		print;
	float	prfloat;
	
	std::cout << "Printing: ";
	print = b.toInt();
	std::cout << "Printing: Int = " << print << std::endl;

	std::cout << "Printing: ";
	prfloat = c.toFloat();
	std::cout << "Printing: Float = " << prfloat << std::endl;
}


void	ex02_comparisons(void)
{
	Fixed	a(4);
	Fixed	b(7);

	if (a > b)
		std::cout << a <<  " > " << b << " is TRUE" << std::endl;
	else
		std::cout << a << " > " << b  << " is FALSE" << std::endl;

	if (a < b)
		std::cout << a << " < " << b  << " is TRUE" << std::endl;
	else
		std::cout << a << " < " << b  << " is FALSE" << std::endl;
	
	if (a >= b)
		std::cout << a << " >= " <<  b << " is TRUE" << std::endl;
	else
		std::cout << a << " >= " <<  b << " is FALSE" << std::endl;
	
	if (a <= b)
		std::cout << a << " <= " <<  b << " is TRUE" << std::endl;
	else
		std::cout << a << " <= " <<  b << " is FALSE" << std::endl;

	if (a == b)
		std::cout << a << " == " <<  b << " is TRUE" << std::endl;
	else
		std::cout << a << " == " <<  b << " is FALSE" << std::endl;

	if (a != b)
		std::cout << a << " != " <<  b << " is TRUE" << std::endl;
	else
		std::cout << a << " != " <<  b << " is FALSE" << std::endl;
}

void	ex02_arithmetic(void)
{
	Fixed	a(4.5f);
	Fixed	b(7.5f);

	std::cout << a <<  " + " << b << " EQUALS " << a + b << std::endl;
	std::cout << a <<  " - " << b << " EQUALS " << a - b << std::endl;
	std::cout << a <<  " * " << b << " EQUALS " << a * b << std::endl;
	std::cout << a <<  " / " << b << " EQUALS " << a / b << std::endl;
}

void	ex02_unary()
{
	Fixed	a(4.5f);

	std::cout << "The Initial Number EQUALS " << a << std::endl;

	std::cout << a << "++ EQUALS " << a++ << std::endl;
// std::cout << a << "++ EQUALS " << a++ << std::endl;
	std::cout <<  "++" << a << " EQUALS " << ++a << std::endl;
// std::cout <<  "++" << a << " EQUALS " << ++a << std::endl;
	std::cout <<  "--" << a << " EQUALS " << --a << std::endl;
// std::cout <<  "--" << a << " EQUALS " << --a << std::endl;
	std::cout << a <<  "-- EQUALS " << a-- << std::endl;
// std::cout << a <<  "-- EQUALS " << a-- << std::endl;

	std::cout << "The Final Number EQUALS " << a << std::endl;
}

void	ex02_minmax()
{
	Fixed	a(101.234f);
	Fixed	b(20.1312f);

	Fixed const	c(a);
	Fixed const	d(b);

	std::cout << "The Minimum Is: " << Fixed::min(b, a) << std::endl;
	std::cout << "The Maximum Is: " << Fixed::max(a, b) << std::endl;

	std::cout << "The Const Minimum Is: " << Fixed::min(d, c) << std::endl;
	std::cout << "The Const Maximum Is: " << Fixed::max(c, d) << std::endl;
}

void	ex01_subject(void)
{

	Fixed a;
	Fixed const b( 10 );
	Fixed const c( 42.42f );
	Fixed const d( b );

	// d = b;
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

void	ex02_subject()
{
	Fixed a(0);
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	
	std::cout << b << std::endl;
	std::cout << Fixed::max( a, b ) << std::endl;
}

void	tests(void)
{
// std::cout << "Tests: ex00 - Start\n";
// 	ex00();
// std::cout << "Tests: ex00 - End\n\n";

// std::cout << "Tests: ex01 - Start\n";
// 	ex01();
// std::cout << "Tests: ex01 - End\n\n";

// std::cout << "Tests: ex02_comparisons - Start\n";
// 	ex02_comparisons();
// std::cout << "Tests: ex02_comparisons - End\n\n";

// std::cout << "Tests: ex02_arithmetic - Start\n";
// 	ex02_arithmetic();
// std::cout << "Tests: ex02_arithmetic - End\n\n";

// std::cout << "Tests: ex02_unary - Start\n";
// 	ex02_unary();
// std::cout << "Tests: ex02_unary - End\n\n";

// std::cout << "Tests: ex02_minmax - Start\n";
// 	ex02_minmax();
// std::cout << "Tests: ex02_minmax - End\n\n";

// std::cout << "Tests: ex01_subject - Start\n";
// ex01_subject();
// std::cout << "Tests: ex01_subject - End\n\n";

std::cout << "Tests: ex02_subject - Start\n";
ex02_subject();
std::cout << "Tests: ex02_subject - End\n\n";

}

int	main(void)
{
	tests();
	return (0);
}
