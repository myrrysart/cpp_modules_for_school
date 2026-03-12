#include "Fixed.hpp"

Fixed::Fixed(const int n) : value(n << fractionalPoint)
{
	LOG("Fixed constructor called with integer");
}

Fixed::Fixed(const float f) : value(roundf(f * (1 << fractionalPoint)))
{
	LOG("Fixed constructor called with float");
}

Fixed::Fixed() : value(0)
{
	LOG("Fixed default constructor called");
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

float	Fixed::toFloat(void) const
{
	LOG("Fixed toFloat member function called");
	return (static_cast<float>(this->value) / static_cast<float>(1 << fractionalPoint));

}

int		Fixed::toInt(void) const
{
	LOG("Fixed toInt member function called");
	return (static_cast<int>(this->value >> fractionalPoint));
}

std::ostream&	operator<<(std::ostream& out, const Fixed& fixed)
{
	LOG("Out stream operator overload called for Fixed class object");
	out << fixed.toFloat();
	return out;
}

