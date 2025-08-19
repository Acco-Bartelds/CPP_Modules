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
// #include <iostream>
#include "Bureaucrat.hpp"

void	tests(void)
{
	Bureaucrat op("Broken(op)", 0);
	std::cout << op << std::endl;

	Bureaucrat up("Broken(up)", 151);
	std::cout << up << std::endl;

	Bureaucrat	rat;
	std::cout << rat << std::endl;

	rat.decrementGrade();
	std::cout << rat << std::endl;

	rat.decrementGrade();
	std::cout << rat << std::endl;

	rat.incrementGrade();
	std::cout << rat << std::endl;

	rat.incrementGrade();
	std::cout << rat << std::endl;

	rat.incrementGrade();
	std::cout << rat << std::endl;


	rat.decrementGrade();
	std::cout << rat << std::endl;

	Bureaucrat	named("Politician", 1);
	std::cout << named << std::endl;

	named.incrementGrade();
	std::cout << named << std::endl;

	named.incrementGrade();
	std::cout << named << std::endl;

	named.decrementGrade();
	std::cout << named << std::endl;

	named.decrementGrade();
	std::cout << named << std::endl;

	named.decrementGrade();
	std::cout << named << std::endl;

	named.incrementGrade();
	std::cout << named << std::endl;
}

int	main(void)
{
	tests();
	return (0);
}
