/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Weapon.cpp                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/08/24 19:32:38 by abarteld      #+#    #+#                 */
/*   Updated: 2023/08/24 19:32:40 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string weapon)
{
	type = weapon;
}

Weapon::~Weapon()
{
}

const std::string &Weapon::getType()
{
	const std::string	&type_ref = type;

	return (type_ref);
}

void Weapon::setType(std::string new_type)
{
	type = new_type;
}
