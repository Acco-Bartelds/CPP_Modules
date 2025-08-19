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
#include "RPN.hpp"

int	main(int argc, char *argv[])
{
	if (argc != 2 || !RPN::parse_input(argv[1]))
	{
		std::cerr << "Error\n";
		return (1);
	}
	RPN::calculations(argv[1]);
	return (0);
}
