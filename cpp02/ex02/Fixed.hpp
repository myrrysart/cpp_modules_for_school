#ifndef FIXED_HPP
# define FIXED_HPP
# ifndef RM_DEBUG
#  define LOG(msg) do { std::cout << msg << std::endl; } while(0)
# else
#  define LOG(msg) //do nothing
# endif//DEBUG
# include <cmath>
# include <iostream>

class Fixed
{
	private:
		int					value;
		static const int	fractionalPoint = 8;

	public:
		Fixed();
		Fixed(const int);
		Fixed(const float);

		Fixed(const Fixed& other);

		Fixed&			operator=(const Fixed& other);

		~Fixed();

		float				toFloat(void) const;
		int					toInt(void) const;
		int					getRawBits() const;
		void				setRawBits(const int bits);

		bool				operator>(const Fixed& other) const;
		bool				operator<(const Fixed& other) const;
		bool				operator>=(const Fixed& other) const;
		bool				operator<=(const Fixed& other) const;
		bool				operator==(const Fixed& other) const;
		bool				operator!=(const Fixed& other) const;

		Fixed				operator+(const Fixed& other) const;
		Fixed				operator-(const Fixed& other) const;
		Fixed				operator*(const Fixed& other) const;
		Fixed				operator/(const Fixed& other) const;

		Fixed&				operator++();
		Fixed				operator++(int);
		Fixed&				operator--();
		Fixed				operator--(int);

		static Fixed&		min(Fixed& a, Fixed& b);
		static const Fixed&	min(const Fixed& a, const Fixed& b);
		static Fixed&		max(Fixed& a, Fixed& b);
		static const Fixed&	max(const Fixed& a, const Fixed& b);
};

std::ostream&	operator<<(std::ostream& out, const Fixed& fixed);

#endif//FIXED_HPP

