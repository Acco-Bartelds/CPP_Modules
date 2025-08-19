/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalForm.cpp                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:27 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:29 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

/*Default Constructor*/
RPN::RPN(void) {}

/*Member Functions*/
bool	RPN::parse_input(std::string input)
{
	if (input.empty() || input.find_first_not_of("0123456789 +-*/") != input.npos)
		return (false);
	size_t len = input.length();
	if (len < 5)
		return (false);
	if (isspace(input[len - 1]))
		return (false);
	for (size_t i = 0; i + 1 < len; i++)
	{
		if (i % 2)
		{
			if(!(!isspace(input[i + 1]) && isspace(input[i])))
				return (false);
		}
		else if (!(!isspace(input[i]) && isspace(input[i + 1])))
			return (false);
	}
	return (true);
}

long	RPN::operate(long num1, long num2, char op)
{
	if (op == '+')
		return (num1 + num2);
	if (op == '-')
		return (num1 - num2);
	if (op == '*')
		return (num1 * num2);
	if (op == '/' && num2 != 0)
		return (num1 / num2);
	else
		throw (std::invalid_argument("You Cannot Divide By 0"));
	throw (std::logic_error("WTF Have You DONE??"));
}

void	RPN::calculations(std::string input)
{
	std::list<long> stack;
	size_t len = input.length();
	long	value;
	long	num;
try
{
	for (size_t i = 0; i < len; i++)
	{
		if (isspace(input[i]))
			continue ;
		if (isdigit(input[i]))
			stack.push_front(std::stol(input.substr(i, 1)));
		else if (stack.size() > 1)
		{
			num = stack.front();
			stack.pop_front();
			value = operate(stack.front(), num, input[i]);
			stack.pop_front();
			stack.push_front(value);
		}
		else
			throw (std::invalid_argument("Format Is Not RPN"));	
	}
	if (stack.size() != 1)
		throw (std::invalid_argument("Format Is Not RPN"));	
	std::cout << value << std::endl;
}
catch (std::exception &e)
{std::cerr << "Error\n";}
}
