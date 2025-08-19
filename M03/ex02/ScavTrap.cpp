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

#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name)
{
    this->_name = name;
	this->_HP = 100;
	this->_EP = 50;
	this->_DMG = 20;
	std::cout << "Constructing A ScavTrap Named: " << _name << " Located At: " << this << std::endl;
}

ScavTrap::~ScavTrap(void)
{
    	std::cout << "Destructing A ScavTrap Named: " << _name << " Located At: " << this << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &instance)
{
	*this = instance;
	std::cout << "Copy Constructing A ScavTrap Named: " << _name << " Located At: " << this << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &instance)
{
	this->_name = instance._name;
	this->_HP = instance._HP;
	this->_EP = instance._EP;
	this->_DMG = instance._DMG;
	return (*this);
}

void	ScavTrap::attack(const std::string& target)
{
	if (this->_EP > 0)
	{
		std::cout << "ScavTrap " << this->_name << " Located At: " << this << " Attacks " << target << " Causing " << this->_DMG << " Points Of Damage!" << std::endl;
		this->_EP--;
	}
	else
		std::cout << "The ScavTrap Named: " << _name << " Located At: " << this << " Does Not Have Enough Energy Points To Attack" << std::endl;
}

void	ScavTrap::guardGate(void)
{
	std::cout << "ScavTrap " << this->_name << " Located At: " << this << " Is Now In Gate Keeper Mode!" << std::endl;
}