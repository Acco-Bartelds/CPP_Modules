/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalForm.cpp                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:27 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:29 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name)
{
    this->_name = name;
	this->_HP = 100;
	this->_EP = 100;
	this->_DMG = 30;
	std::cout << "Constructing A FragTrap Named: " << _name << " Located At: " << this << std::endl;
}

FragTrap::~FragTrap(void)
{
    	std::cout << "Destructing A FragTrap Named: " << _name << " Located At: " << this << std::endl;
}

FragTrap::FragTrap(const FragTrap &instance)
{
	*this = instance;
	std::cout << "Copy Constructing A FragTrap Named: " << _name << " Located At: " << this << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &instance)
{
	this->_name = instance._name;
	this->_HP = instance._HP;
	this->_EP = instance._EP;
	this->_DMG = instance._DMG;
	return (*this);
}

// void	FragTrap::attack(const std::string& target) // not needed, according to subject
// {
// 	if (this->_EP > 0)
// 	{
// 		std::cout << "FragTrap " << this->_name << " Located At: " << this << " Attacks " << target << " Causing " << this->_DMG << " Points Of Damage!" << std::endl;
// 		this->_EP--;
// 	}
// 	else
// 		std::cout << "The FragTrap Named: " << _name << " Located At: " << this << " Does Not Have Enough Energy Points To Attack" << std::endl;
// }

void	FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << this->_name << " Located At: " << this << " Requests Its Fellow Traps To High Five It!" << std::endl;
}