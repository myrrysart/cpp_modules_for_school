#include "Fixed.hpp"

int	main(void)
{
	Fixed	a;
	
	std::cout << a.getRawBits() << std::endl;
	a.setRawBits(10);
	Fixed	f(42.42f);
	Fixed	i(42);
	Fixed	b(a);
	Fixed	c;
	c = b;
	std::cout << c.getRawBits() << std::endl;
	std::cout << i.getRawBits() << std::endl;
	std::cout << i.toInt() << std::endl;
	std::cout << f.getRawBits() << std::endl;
	std::cout << f.toFloat() << std::endl;
	std::cout << f.toInt() << std::endl;
	std::cout << f << std::endl;
	return 0;
}
