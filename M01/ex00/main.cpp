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

int	main(void)
{
	Zombie	*zomb;

	randomChump("GUZZ");
	zomb = newZombie("WOUT");
	zomb->announce();
	delete (zomb);
	return (0);
}
