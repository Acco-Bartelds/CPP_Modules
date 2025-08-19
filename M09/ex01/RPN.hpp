/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalForm.hpp                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:38 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:42 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

// #include
#include <algorithm>
#include <list>
#include <iostream>


// Forbidden: std::multimap, std::set
// Used: std::list
class RPN
{
private:
    RPN();
	static long	operate(long value, long num, char op);

protected:

public:
	static void	calculations(std::string input);
	static bool	parse_input(std::string input);
};