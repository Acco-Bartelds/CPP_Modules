/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Fixed.cpp                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/06 13:40:19 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/06 13:40:21 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

/*CONSTRUCTORS*/
Fixed::Fixed(void)
{
    std::cout << "Fixed: Default Contructor Called" << std::endl;
    this->_fixed_point_value = 0;
}

Fixed::Fixed(const int value)
{
    std::cout << "Fixed: Int Contructor Called" << std::endl;
    this->_fixed_point_value = value << _fractational_bits;
}

// Float to Fixed math: Float_value * 2^_fractational_bits (using bitshifting to be a makeshift power function)
Fixed::Fixed(const float value)
{
    std::cout << "Fixed: Float Contructor Called" << std::endl;
    this->_fixed_point_value = roundf(value * (1 << _fractational_bits));
}

Fixed::Fixed(const Fixed &instance)
{
    std::cout << "Fixed: Copy Contructor Called" << std::endl;
    *this = instance;
}

/*DESTRUCTOR*/
Fixed::~Fixed(void)
{
    std::cout << "Fixed: Destructor Called" << std::endl;
}


/*OPERATORS*/
void	Fixed::operator=(const Fixed &instance)
{
    std::cout << "Fixed: Copy Assignment Contructor Called" << std::endl;
    this->_fixed_point_value = instance._fixed_point_value;
}

bool	Fixed::operator>(const Fixed &instance) const
{
	if (this->_fixed_point_value > instance._fixed_point_value)
		return (true);
	return (false);
}

bool	Fixed::operator<(const Fixed &instance) const
{
	if (this->_fixed_point_value < instance._fixed_point_value)
		return (true);
	return (false);
}

bool	Fixed::operator>=(const Fixed &instance) const
{
	if (this->_fixed_point_value >= instance._fixed_point_value)
		return (true);
	return (false);
}

bool	Fixed::operator<=(const Fixed &instance) const
{
	if (this->_fixed_point_value <= instance._fixed_point_value)
		return (true);
	return (false);
}

bool	Fixed::operator==(const Fixed &instance) const
{
	if (this->_fixed_point_value == instance._fixed_point_value)
		return (true);
	return (false);
}

bool	Fixed::operator!=(const Fixed &instance) const
{
	if (this->_fixed_point_value != instance._fixed_point_value)
		return (true);
	return (false);
}

    
float	Fixed::operator+(const Fixed &instance) const
{
	float	f;

	f = this->toFloat();
	f += instance.toFloat();
	return (f);
}

float	Fixed::operator-(const Fixed &instance) const
{
	float	f;

	f = this->toFloat() ;
	f -= instance.toFloat();
	return (f);
}

float	Fixed::operator*(const Fixed &instance) const
{
	float	f;

	f = this->toFloat();
	f *= instance.toFloat();
	return (f);
}

float	Fixed::operator/(const Fixed &instance) const
{
	float	f;

	f = this->toFloat();
	f /= instance.toFloat();
	return (f);
}

float	Fixed::operator++(int)
{
	float	f;

	f = this->toFloat();
	this->_fixed_point_value++;
	return (f);
}

float	Fixed::operator++(void)
{
	float	f;

	this->_fixed_point_value++;
	f = this->toFloat();
	return (f);
}

float	Fixed::operator--(int)
{
	float	f;

	f = this->toFloat();
	this->_fixed_point_value--;
	return (f);
}

float	Fixed::operator--(void)
{
	float	f;

	this->_fixed_point_value--;
	f = this->toFloat();
	return (f);
}

/*GETTER*/
int Fixed::getRawBits(void) const
{
    std::cout << "Fixed: getRawBits Called" << std::endl;
    return (this->_fixed_point_value);
}

/*SETTER*/
void    Fixed::setRawBits(const int raw)
{
    std::cout << "Fixed: setRawBits Called" << std::endl;
    this->_fixed_point_value = raw;
}

/*MEMBERS*/
int Fixed::toInt(void) const
{
    return (this->_fixed_point_value >> this->_fractational_bits);
}

float   Fixed::toFloat(void) const
{
    return ((float)this->_fixed_point_value / (1 << _fractational_bits));
}

Fixed	&Fixed::min(Fixed &instance1, Fixed &instance2)
{
	if (instance1 < instance2)
		return (instance1);
	return (instance2);
}

/*STATIC MEMBERS*/

const Fixed	&Fixed::min(const Fixed &instance1, const Fixed &instance2)
{
	if (instance1 < instance2)
		return (instance1);
	return (instance2);
}

Fixed	&Fixed::max(Fixed &instance1, Fixed &instance2)
{
	if (instance1 > instance2)
		return (instance1);
	return (instance2);
}

const Fixed	&Fixed::max(const Fixed &instance1, const Fixed &instance2)
{
	if (instance1 > instance2)
		return (instance1);
	return (instance2);
}



/*NON-MEMBER OPERATOR*/
std::ostream	&operator<<(std::ostream &outstream, const Fixed &instance)
{
	outstream << instance.toFloat();
	return (outstream);
}