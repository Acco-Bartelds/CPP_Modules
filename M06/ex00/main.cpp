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

#include "ScalarConverter.hpp"
// #include <>

//Write clean tests using asserts
void	tests(void) 
{
//	The Basics
	std::string value;
	value = "";
	value = "\1";
//	The Outliers 
	value = "+inf";
	value = "+inff";
	value = "-inf";
	value = "-inff";
	value = "nan";
	value = "nanf";
	value = "nanff";
	value = "+nanf";
	value = "--inff";
//	The Normals
	value = "A";
	value = "+";
	value = "_";
	value = " ";
	value = "aaa";
	value = "";

	value = "42";
	value = "-42";
	value = "0";
	value = "1";
	value = "-1";
	value = "2147483647";
	value = "2147483648";
	value = "-2147483648";
	value = "-2147483649";

	value = "0.0";
	value = "+0.0";
	value = "-0.0";
	value = "00000.00000";
	value = "42.42";
	value = "-42.42";
	value = "42.429713984239761893194171894318789431894184108531842108410584108";
	value = "42.429713984239761893194171894318789431894184108531842108410584108";
	value = "4242971398423976189319417189431878943189418410853184210841058410.8";
	value = "-4242971398423976189319417189431878943189418410853184210841058410.8";
	value = "42429713984239761893194141058410.8";
	value = "-4242971398423976189319441058410.8";

	value = "0.0f";
	value = "-0.0f";
	value = "00000.00000f";
	value = "42.42f";
	value = "-42.42f";
	value = "42429713984239761893194141058410.8f";
	value = "-4242971398423976189319441058410.8f";
	
	value = "Edit Main To Begin Testing";
	std::cout << "The Input: " << value << std::endl << "The Result:\n";
	ScalarConverter::convert(value);
}

int	main(void)
{
	tests();
	return (0);
}
