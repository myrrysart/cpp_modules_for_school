#include "Fixed.hpp"

int	main(void)
{
	Fixed	a;
	
	std::cout << a.getRawBits() << std::endl;
	a.setRawBits(10);
	Fixed	b(a);
	Fixed	c;
	c = b;
	std::cout << c.getRawBits() << std::endl;
	return 0;
}
