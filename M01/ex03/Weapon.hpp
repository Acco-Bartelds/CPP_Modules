/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Weapon.hpp                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/08/24 19:32:32 by abarteld      #+#    #+#                 */
/*   Updated: 2023/08/24 19:32:33 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>

class Weapon
{
private:
	std::string	type;
public:
	Weapon(std::string weapon);
	~Weapon();
	const std::string &getType();
	void setType(std::string new_type);
};
