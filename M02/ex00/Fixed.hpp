

#pragma once

// #include <>
#include <iostream>

class Fixed
{
private:
    int                 _value;
    static const int    fractational_bits = 8;
public:
    Fixed();
    ~Fixed();
    Fixed(const Fixed &other);
    Fixed &operator=(const Fixed &other);

    int     getRawBits(void) const;
    void    setRawBits(const int raw);
};
