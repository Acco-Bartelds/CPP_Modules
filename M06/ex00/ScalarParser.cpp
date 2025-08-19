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

// int		ScalarConverter::parse(std::string value)
// {
// 	if (value.empty())
// 	{
// 		std::cout << "ERROR: Please Provide Input To Convert.\n";
// 		return (ERROR);
// 	}
	
// 	int	len = value.length();
	
// 	for (int i = 0; i < len; i++)
// 	{
// 		if (!isprint(value[i]))
// 		{
// 			std::cout << "ERROR: The String Should Not Contain Non-Printable Characters\n";
// 			return (ERROR);
// 		}
// 	}
// 	if (len == 1 && (value[0] < '0' || value[0] > '9'))
// 		return (CHAR);
	// if (!value.compare("nanf") || !value.compare("-inff") || !value.compare("+inff"))
	// 	return (FLOAT);
	// if (!value.compare("nan") || !value.compare("-inf") || !value.compare("+inf"))
	// 	return (DOUBLE);

	// if (value.find_first_not_of("0123456789-") == std::string::npos && \
	// (value.find_last_of('-') == std::string::npos || (value.find_last_of('-') == 0)))
	// 	return (INT);

	// if (len >= 5 + value.find('-') && value.find_first_not_of("0123456789-.f") == std::string::npos &&
	// (value.find_last_of('-') == std::string::npos || value.find_last_of('-') == 0) &&
	// value.find_first_of('f') == len-1 && value.find_first_of('.') == len-3 && value.find_last_of('.') == len-3)
	// 	return (FLOAT);

	// if (len >= 4 + value.find('-') && value.find_first_not_of("0123456789-.") == std::string::npos &&
	// (value.find_last_of('-') == std::string::npos || value.find_last_of('-') == 0) &&
	// value.find_first_of('.') == len-2 && value.find_last_of('.') == len-2)
	// 	return (DOUBLE);

// 	std::cout << "ERROR: The String Should Be A char, int, float Or double\n";
// 	return (ERROR);	

// 	// gotta change '.' detection?
// 	// gotta allow for e+xx?
// 	// Solution?: change parsing to use functions for detection? (other than char)
// }

int		ScalarConverter::parse(std::string value)
{
	if (value.empty())
	{
		std::cout << "ERROR: Please Provide Input To Convert.\n";
		return (ERROR);
	}

	int	len = value.length();
	
	for (int i = 0; i < len; i++)
	{
		if (!isprint(value[i]))
		{
			std::cout << "ERROR: The String Should Not Contain Non-Printable Characters\n";
			return (ERROR);
		}
	}

	if (!value.compare("nanf") || !value.compare("-inff") || !value.compare("+inff"))
		return (FLOAT);
	if (!value.compare("nan") || !value.compare("-inf") || !value.compare("+inf"))
		return (DOUBLE);

	if (parse_double(value))
		return (DOUBLE);
	if (parse_float(value))
		return (FLOAT);
	if (parse_int(value))
		return (INT);
	if (parse_char(value))
		return (CHAR);
	
	std::cout << "ERROR: The String Should Be A char, int, float Or double\n";
	return (ERROR);	
}

bool		ScalarConverter::parse_char(std::string value)
{
	if (value.length() != 1 || isdigit(value[0]) == true)
		return (false);
	return (true);
}
bool		ScalarConverter::parse_int(std::string value)
{

	try
	{
		std::stoi(value);
	}
	catch (std::exception &e)
	{
		return (false);
	}
	if (value.find_first_not_of("0123456789-") == std::string::npos && \
	(value.find_last_of('-') == std::string::npos || (value.find_last_of('-') == 0)))
		return (true);
	return (false);
}
bool		ScalarConverter::parse_float(std::string value)
{
	try
	{
		std::stof(value);
	}
	catch (std::exception &e)
	{
		return (false);
	}

	size_t	len = value.length();
	if (len >= 5 + value.find('-') && value.find_first_not_of("0123456789-.f") == std::string::npos &&
	(value.find_last_of('-') == std::string::npos || value.find_last_of('-') == 0) &&
	value.find_first_of('f') == len-1 && value.find_first_of('.') == value.find_last_of('.') && value.find_first_of('.') != std::string::npos)
		return (true);
	return (false);
}
bool		ScalarConverter::parse_double(std::string value)
{
	try
	{
		std::stod(value);
	}
	catch (std::exception &e)
	{
		return (false);
	}

	size_t	len = value.length();
	if (len >= 4 + value.find('-') && value.find_first_not_of("0123456789-.") == std::string::npos &&
	(value.find_last_of('-') == std::string::npos || value.find_last_of('-') == 0) &&
	value.find_first_of('.') == value.find_last_of('.') && value.find_first_of('.') != std::string::npos)
		return (true);
	return (false);
}
