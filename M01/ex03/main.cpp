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

#include "HumanA.hpp"
#include "HumanB.hpp"

void	tests()
{
	{
		Weapon  club = Weapon("crude spiked club");

	    HumanA bob("Bob", club);
    	bob.attack();
    	club.setType("some other type of club");
    	bob.attack();
	}
	{
		Weapon  club = Weapon("crude spiked club");

		HumanB jim("Jim");
		jim.attack();
		jim.setWeapon(club);
		jim.attack();
		club.setType("some other type of club");
		jim.attack();
	}
}

int	main(void)
{
	tests();
	system("leaks -q executable");
	return (0);
}
