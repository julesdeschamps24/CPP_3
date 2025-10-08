#include "ClapTrap.hpp"
#include "ScavTrap.hpp"


int	main(void)
{
	ClapTrap attack("attack");
	ClapTrap def("victime");
	ClapTrap heal("heal");
	ScavTrap scav("Scav");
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
	return (0);
}
