/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/08/24 14:35:54 by abarteld      #+#    #+#                 */
/*   Updated: 2023/08/24 14:35:55 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

void	tests(void)
{
	Zombie	*horde;
	int	amount = 17;
	
	horde = zombieHorde(amount, "RICK");
	for(int i = 0; i < amount; i++)
	{
		std::cout << "Zombie #" << i + 1 << " ";
		(horde + i)->announce();
	}
	delete[] (horde);
}

int	main(void)
{
	tests();
	system ("leaks -q Brainz");
	return (0);
}
