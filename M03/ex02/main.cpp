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
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

void	ex00(void)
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

void	ex01(void)
{
	ScavTrap	scav("SCAV");
	scav.takeDamage(50);
	ScavTrap	scav2(scav);

	scav2.attack("Schouders");
	scav2.beRepaired(1);
	scav2.takeDamage(50);
	scav2.takeDamage(1);
	scav2.guardGate();
	scav.guardGate();
	scav.guardGate();
	scav2.guardGate();
}

void	ex02(void)
{
	FragTrap	frag("Frag");
	frag.takeDamage(50);
	FragTrap	frag2(frag);

	frag2.attack("Knie");
	frag2.beRepaired(1);
	frag2.takeDamage(50);
	frag2.takeDamage(1);
	frag.highFivesGuys();
	frag2.highFivesGuys();
	frag2.highFivesGuys();
	frag.highFivesGuys();
}

void	tests(void)
{
	// ex00();
	// ex01();
	ex02();
}


int	main(void)
{
	tests();
	return (0);
}
