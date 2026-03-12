#include "ScavTrap.hpp"

int main()
{
	ClapTrap clap("Clippy");
	ScavTrap scav("Scavenger");

	std::cout << "\n--- ClapTrap actions ---" << std::endl;
	clap.attack("Target");
	clap.beRepaired(5);

	std::cout << "\n--- ScavTrap actions ---" << std::endl;
	scav.attack("Enemy");
	scav.takeDamage(30);
	scav.beRepaired(20);
	scav.guardGate();

	std::cout << "\n--- Destructors ---" << std::endl;
	return 0;
}
