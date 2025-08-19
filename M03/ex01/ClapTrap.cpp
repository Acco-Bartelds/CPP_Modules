#include "ClapTrap.hpp"

ClapTrap::ClapTrap(void)
{
	std::cout << "Constructing An Unnamed ClapTrap Located At: " << this << std::endl;
}

ClapTrap::ClapTrap(std::string name)
{
    this->_name = name;
	this->_HP = 10;
	this->_EP = 10;
	this->_DMG = 0;
	std::cout << "Constructing A ClapTrap Named: " << _name << " Located At: " << this << std::endl;
}

ClapTrap::~ClapTrap(void)
{
	if (this->_name.empty())
		std::cout << "Destructing An Unnamed ClapTrap Located At: " << this << std::endl;
	else
		std::cout << "Destructing A ClapTrap Named: " << _name << " Located At: " << this << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &instance)
{
	*this = instance;
	std::cout << "Copy Constructing A ClapTrap Named: " << _name << " Located At: " << this << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &instance)
{
	this->_name = instance._name;
	this->_HP = instance._HP;
	this->_EP = instance._EP;
	this->_DMG = instance._DMG;
	return (*this);
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->_EP > 0)
	{
		std::cout << "ClapTrap " << this->_name << " Located At: " << this << " Attacks " << target << " Causing " << this->_DMG << " Points Of Damage!" << std::endl;
		this->_EP--;
	}
	else
		std::cout << "The ClapTrap Named: " << _name << " Located At: " << this << " Does Not Have Enough Energy Points To Attack" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	std::cout << "ClapTrap " << this->_name << " Located At: " << this << " Takes " << amount << " Points Of Damage!" << std::endl;
	this->_HP -= amount;
	if (this->_HP <= 0)
	{
		std::cout << "The ClapTrap Named: " << _name << " Located At: " << this << " Has Been Destroyed" << std::endl;
	}
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_EP > 0)
	{
		std::cout << "ClapTrap " << this->_name << " Located At: " << this << " Repairs Itself, Regaining " << amount << " Hit Points!" << std::endl;
		this->_EP--;
		this->_HP += amount;
	}
	else
		std::cout << "The ClapTrap Named: " << _name << " Located At: " << this << " Does Not Have Enough Energy Points To Be Repaired" << std::endl;
}
