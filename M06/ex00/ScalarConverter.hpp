/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ScalarConverter.hpp                                :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:38 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:42 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

// #include <>
#include <iostream>
#include <climits>
#include <limits>
#include <cmath>
#include <iomanip>

enum e_types
{
	ERROR = -1,
	CHAR, 
	INT, 
	FLOAT,
	DOUBLE
};

class ScalarConverter
{
private:
    ScalarConverter();
    ~ScalarConverter();
    ScalarConverter(const ScalarConverter &instance);
    ScalarConverter &operator=(const ScalarConverter &instance);

	static int		parse(std::string value);
	static bool		parse_char(std::string value);
	static bool		parse_int(std::string value);
	static bool		parse_float(std::string value);
	static bool		parse_double(std::string value);

	static char		to_char(std::string value);
	static int		to_int(std::string value);
	static float	to_float(std::string value);
	static double	to_double(std::string value);

	static void		from_char(char c);
	static void		from_int(int i);
	static void		from_float(float f);
	static void		from_double(double d);

	static void		print_char(char c);
	static void		print_int(int i);
	static void		print_float(float f);
	static void		print_double(double d);
	
	static void		print_char(std::string msg);
	static void		print_int(std::string msg);
	static void		print_float(std::string msg);
	static void		print_double(std::string msg);
	
	static void		print_overflow(void);

protected:

public:
    static void convert(std::string value);
};
