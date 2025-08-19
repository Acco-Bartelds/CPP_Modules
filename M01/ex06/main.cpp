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
#include <iostream>
#include "Harl.hpp"


void	tests(void)
{

}

int	main(void)
{
	Harl	harl;

	harl.filter("Random Garbage");
	// harl.filter("DEBUG");
	// harl.filter("INFO");
	// harl.filter("WARNING");
	// harl.filter("ERROR");

	tests();
	// system("leaks -q harlFilter");
	return (0);
}
