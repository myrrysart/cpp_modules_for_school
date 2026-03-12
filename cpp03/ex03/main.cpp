#include "DiamondTrap.hpp"

int main()
{
	DiamondTrap diamond("DiamondDog");

	std::cout << "\n--- DiamondTrap actions ---" << std::endl;
	diamond.whoAmI();
	diamond.attack("Target");
	diamond.takeDamage(50);
	diamond.beRepaired(30);
	diamond.guardGate();
	diamond.highFivesGuys();

	std::cout << "\n--- Testing copy ---" << std::endl;
	DiamondTrap copy(diamond);
	copy.whoAmI();

	std::cout << "\n--- Destructors ---" << std::endl;
	return 0;
}
