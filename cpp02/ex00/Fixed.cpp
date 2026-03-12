#include "Fixed.hpp"

Fixed::Fixed() : value(0)
{
	LOG("Fixed constructor called");
}

Fixed&	Fixed::operator=(const Fixed& other)
{
	LOG("Fixed copy assignment operator called");
	if (this != &other)
		this->value = other.value;
	return *this;
}

Fixed::Fixed(const Fixed& other) : value(other.value)
{
	LOG("Fixed copy constructor called");
}

Fixed::~Fixed()
{
	LOG("Fixed destructor called");
}

int		Fixed::getRawBits() const
{
	LOG("Fixed getRawBits member function called");
	return this->value;
}
void	Fixed::setRawBits(const int bits)
{
	LOG("Fixed setRawBits member function called");
	this->value = bits;
}

