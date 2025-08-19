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

/*Default Constructor*/
ScalarConverter::ScalarConverter(void)
{
	std::cout << "ScalarConverter: Default Constructor Called" << std::endl;
}

/*Variable Constructor*/

/*Destructor*/
ScalarConverter::~ScalarConverter(void)
{
    std::cout << "ScalarConverter: Destructor Called" << std::endl;
}

/*Copy Constructor*/
ScalarConverter::ScalarConverter(const ScalarConverter &instance)
{
    std::cout << "ScalarConverter: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &instance)
{
    std::cout << "ScalarConverter: Copy Assignment Overload Called" << std::endl;
	return (*this);
}





/*Member Functions*/
void    ScalarConverter::convert(std::string value)
{
// std::cout << "The Return: " << parse(value) << std::endl;
	int	scale = parse(value);
// value = "-3.40282e+38"; // decided not to handle this upon re-examining the subject
	if (scale == CHAR)
	{
		char c = to_char(value);
		from_char(c);
	}
	else if (scale == INT)
	{
		int i = to_int(value);
		from_int(i);
	}
	else if (scale == FLOAT)
	{
		float f = to_float(value);
		from_float(f);
	}
	else if (scale == DOUBLE)
	{
		double d = to_double(value);	
		from_double(d);
	}
}

/*Converter Functions*/

char	ScalarConverter::to_char(std::string value)
{
	char c = value[0];
	return (c);
}
int	ScalarConverter::to_int(std::string value)
{
	int i = std::stoi(value);
	return (i);
}
float	ScalarConverter::to_float(std::string value)
{
	float f = std::stof(value);
	return (f);
}
double	ScalarConverter::to_double(std::string value)
{
	double d = std::stod(value);
	return (d);
}

void	ScalarConverter::from_char(char c)
{
	int		i = static_cast<int>(c);
	float	f = static_cast<float>(c);
	double	d = static_cast<double>(c);

	print_char(c);
	print_int(i);
	print_float(f);
	print_double(d);
}
void	ScalarConverter::from_int(int i)
{

	char	c = static_cast<char>(i);
	float	f = static_cast<float>(i);
	double	d = static_cast<double>(i);

	print_char(c);
	print_int(i);
	print_float(f);
	print_double(d);
}
void	ScalarConverter::from_float(float f)
{
	char	c = static_cast<char>(f);
	int		i = static_cast<int>(f);
	double	d = static_cast<double>(f);

	if (f == f) //checks for NaN
	{
		print_char(c);
		if ((f < LONG_MAX && static_cast<long>(f) > INT32_MAX) || f > LONG_MAX)
			print_int("Overflow");
		else if ((f > LONG_MIN && static_cast<long>(f) < INT32_MIN) || f < LONG_MIN)
			print_int("Underflow");
		else
			print_int(i);
	}
	else
	{
		print_char("Impossible");
		print_int("Impossible");
	}
	print_float(f);
	print_double(d);
}
void	ScalarConverter::from_double(double d)
{
	char	c = static_cast<char>(d);
	int		i = static_cast<int>(d);
	float	f = static_cast<float>(d);

	if (d == d) //checks for NaN
	{
		print_char(c);
		if ((d < LONG_MAX && static_cast<long>(d) > INT32_MAX) || d > LONG_MAX)
			print_int("Overflow");
		else if ((d > LONG_MIN && static_cast<long>(d) < INT32_MIN) || d < LONG_MIN)
			print_int("Underflow");
		else
			print_int(i);
	if ((f < std::numeric_limits<float>::max() && f > std::numeric_limits<float>::lowest()) || std::isinf(d))
		print_float(f);
	else
		print_float("Sunken (Impossible, But Punny)");
	}
	else 
	{
		print_char("Impossible");
		print_int("Impossible");
		print_float(f);
	}
	print_double(d);
}
