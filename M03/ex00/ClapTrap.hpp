

#pragma once

#include <iostream>

class ClapTrap
{
private:
	std::string	_name;
	int			_HP;
	int			_EP;
	int			_DMG;

public:
    ClapTrap(std::string name);
    ~ClapTrap();
    ClapTrap(const ClapTrap &instance);
    ClapTrap &operator=(const ClapTrap &instance);

	void	attack(const std::string& target);
	void	takeDamage(unsigned int amount);
	void	beRepaired(unsigned int amount);
};
