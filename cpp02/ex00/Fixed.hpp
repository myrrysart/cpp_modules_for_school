#ifndef FIXED_HPP
# define FIXED_HPP
# ifndef RM_DEBUG
#  include <iostream>
#  define LOG(msg) do { std::cout << msg << std::endl; } while(0)
# else
#  define LOG(msg) //do nothing
# endif//DEBUG

class Fixed
{
	private:
		int					value;
		static const int	fractionalPoint = 8;
	public:
		Fixed();
		Fixed(const Fixed& other);
		Fixed&	operator=(const Fixed& other);
		~Fixed();
		int		getRawBits() const;
		void	setRawBits(const int bits);
};
#endif//FIXED_HPP

