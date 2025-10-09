#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"


int	main(void)
{
	ClapTrap attack("attack");
	ClapTrap def("victime");
	ClapTrap heal("heal");
	ScavTrap scav("Scav");
	FragTrap Frag("Frag");


	std::cout << std::endl;
	Frag.highFivesGuys();
	Frag.attack("Ball");
	Frag.beRepaired(100);
	Frag.takeDamage(1500);
	std::cout << std::endl;
	scav.guardGate();
	for (int i = 0; i != 51; i++)
		scav.attack("b");
	scav.guardGate();
	std::cout << std::endl;
	for (int i = 0; i != 11; i++)
		attack.attack("b");
	std::cout << std::endl;
	for (int i = 0; i != 11; i++)
		def.takeDamage(1);
	std::cout << std::endl;
	for (int i = 0; i != 11; i++)
		heal.beRepaired(10);
	std::cout << std::endl;
	Frag.highFivesGuys();
	std::cout << std::endl;
	return (0);
}
