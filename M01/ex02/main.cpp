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

#include <string>
#include <iostream>

int	main(void)
{
	std::string str = "HI THIS IS BRAIN";
	std::string	*stringPTR;
	std::string	&stringREF = str;
	stringPTR = &str;

	std::cout << "The memory address of the string variable =\t" << &str << std::endl;
	std::cout << "The memory address held by stringPTR =\t\t" << &stringPTR << std::endl;
	std::cout << "The memory address held by stringREF =\t\t" << &stringREF << std::endl;

	std::cout << std::endl;

	std::cout << "The value of the string variable =\t" << str << std::endl;
	std::cout << "The value pointed to by stringPTR =\t" << stringPTR << std::endl;
	std::cout << "The value pointed to by stringREF =\t" << stringREF << std::endl;

	return (0);
}
