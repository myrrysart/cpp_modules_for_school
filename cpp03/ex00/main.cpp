#include "ClapTrap.hpp"
#include <iostream>

int main()
{
    ClapTrap clap1("Beep");
    ClapTrap clap2("Boop");

    clap1.attack("Boop");
    clap2.takeDamage(0);

    clap2.attack("Beep");
    clap1.takeDamage(5);

    clap1.beRepaired(3);
    clap1.attack("Boop");

    clap2.takeDamage(100);
    clap2.attack("Boop");
    clap2.beRepaired(5);

    return 0;
}
