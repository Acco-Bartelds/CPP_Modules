/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalForm.hpp                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:38 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:42 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "ClapTrap.hpp"

#include <iostream>

class FragTrap : public ClapTrap
{
private:

public:
    FragTrap(std::string name);
    ~FragTrap();
    FragTrap(const FragTrap &instance);
    FragTrap &operator=(const FragTrap &instance);

	// void	attack(const std::string& target);
	void	highFivesGuys(void);
};
