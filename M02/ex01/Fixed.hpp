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
    int                 _fixed_point_value;
    static const int    fractational_bits = 8;
public:
    Fixed();
    Fixed(const int value);
    Fixed(const float value);
    ~Fixed();
    Fixed(const Fixed &instance);
    Fixed   &operator=(const Fixed &instance);

    int     getRawBits(void) const;
    void    setRawBits(const int raw);

    int     toInt(void) const;
    float   toFloat(void) const;

};
std::ostream	&operator<<(std::ostream &outstream, const Fixed &instance);
