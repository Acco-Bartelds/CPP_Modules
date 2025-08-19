#include "Fixed.hpp"

Fixed::Fixed(void)
{
    std::cout << "Fixed: Default Contructor Called" << std::endl;
    this->_value = 0;
}

Fixed::~Fixed(void)
{
    std::cout << "Fixed: Destructor Called" << std::endl;
}

Fixed::Fixed(const Fixed &other)
{
    std::cout << "Fixed: Copy Contructor Called" << std::endl;
    *this = other;
}

Fixed &Fixed::operator=(const Fixed &other)
{
    std::cout << "Fixed: Copy Assignment Contructor Called" << std::endl;
    this->_value = other.getRawBits();
    return (*this);
}

int Fixed::getRawBits(void) const
{
    std::cout << "Fixed: getRawBits Called" << std::endl;
    return (this->_value);
}

void    Fixed::setRawBits(const int raw)
{
    std::cout << "Fixed: setRawBits Called" << std::endl;
    this->_value = raw;
}
