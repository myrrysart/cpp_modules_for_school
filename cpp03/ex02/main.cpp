#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
	ClapTrap clap("Clippy");
	ScavTrap scav("Ska-Dance");
	FragTrap frag("FITH");

	std::cout << "\n--- ClapTrap actions ---" << std::endl;
	clap.attack("Target");

	std::cout << "\n--- ScavTrap actions ---" << std::endl;
	scav.attack("Enemy");
	scav.guardGate();

	std::cout << "\n--- FragTrap actions ---" << std::endl;
	frag.attack("Villain");
	frag.takeDamage(50);
	frag.beRepaired(25);
	frag.highFivesGuys();

	std::cout << "\n--- Destructors ---" << std::endl;
	return 0;
}
