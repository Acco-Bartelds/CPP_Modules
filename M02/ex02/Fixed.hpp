/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Fixed.hpp                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/06 13:41:17 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/06 13:41:18 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */



#pragma once

// #include <>
#include <cmath>
#include <iostream>

class Fixed
{
private:
	int					 _fixed_point_value;
	static const int	_fractational_bits = 8;
public:
	Fixed();
	Fixed(const int value);
	Fixed(const float value);
	Fixed(const Fixed &instance);
	~Fixed();

	int		getRawBits(void) const;
	void	setRawBits(const int raw);

	int		toInt(void) const;
	float	toFloat(void) const;

	void	operator=(const Fixed &instance);

	bool	operator>(const Fixed &instance) const;
	bool	operator<(const Fixed &instance) const;
	bool	operator>=(const Fixed &instance) const;
	bool	operator<=(const Fixed &instance) const;
	bool	operator==(const Fixed &instance) const;
	bool	operator!=(const Fixed &instance) const;

	float	operator+(const Fixed &instance) const;
	float	operator-(const Fixed &instance) const;
	float	operator*(const Fixed &instance) const;
	float	operator/(const Fixed &instance) const;

	float	operator++(void);
	float	operator++(int);
	float	operator--(void);
	float	operator--(int);

	static Fixed		&min(Fixed &instance1, Fixed &instance2);
	static const Fixed	&min(const Fixed &instance1, const Fixed &instance2);
	static Fixed		&max(Fixed &instance1, Fixed &instance2);
	static const Fixed	&max(const Fixed &instance1, const Fixed &instance2);

};

std::ostream	&operator<<(std::ostream &outstream, const Fixed &instance);
