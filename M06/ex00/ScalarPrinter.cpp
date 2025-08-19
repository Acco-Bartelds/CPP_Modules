/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ScalarConverter.cpp                                :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:27 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:29 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

/*Printer Functions*/
void	ScalarConverter::print_char(char c)
{
	std::cout << "char:\t";
	if (isprint(c))
		std::cout << "\'" << c << "\'" << std::endl;
	else
		std::cout << "Cannot Be Displayed" << std::endl;
}

void	ScalarConverter::print_int(int i)
{
	std::cout << "int:\t" << i << std::endl;
}

void	ScalarConverter::print_float(float f)
{
	std::cout << std::fixed << std::setprecision(1) << "float:\t" << f << "f" << std::endl;
}

void	ScalarConverter::print_double(double d)
{
	std::cout << std::fixed << std::setprecision(1) << "double:\t" << d << std::endl;
}




void	ScalarConverter::print_char(std::string msg)
{
	std::cout << "char:\t" << msg << std::endl;
}

void	ScalarConverter::print_int(std::string msg)
{
	std::cout << "int:\t" << msg << std::endl;
}

void	ScalarConverter::print_float(std::string msg)
{
	std::cout << "float:\t" << msg << std::endl;
}

void	ScalarConverter::print_double(std::string msg)
{
	std::cout << "double:\t" << msg << std::endl;
}

void	ScalarConverter::print_overflow(void)
{
	std::cout << "ERROR: The Provided Values Overflow, Please Respect The Boundaries Of Integers, Floats & Doubles.\n";
}