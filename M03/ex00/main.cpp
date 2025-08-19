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
#include "ClapTrap.hpp"

void	tests(void)
{
	ClapTrap	cp("CP");
	ClapTrap	cp2(cp);

	cp.attack("Hoofd");
	cp.beRepaired(4);
	cp.takeDamage(14);

	cp2.beRepaired(0); // 1
	cp2.beRepaired(0); // 2
	cp2.beRepaired(0); // 3
	cp2.beRepaired(0); // 4
	cp2.beRepaired(0); // 5
	cp2.beRepaired(0); // 6
	cp2.beRepaired(0); // 7
	cp2.beRepaired(0); // 8
	cp2.beRepaired(0); // 9
	cp2.beRepaired(0); // 10
	cp2.beRepaired(0); // 11
}

int	main(void)
{
	tests();
	return (0);
}
