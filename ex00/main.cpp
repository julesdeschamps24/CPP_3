#include "ClapTrap.hpp"


int	main(void)
{
	ClapTrap a("attack");
	ClapTrap def("victime");
	ClapTrap heal("heal");
	std::cout << std::endl;
	for (int i = 0; i != 11; i++)
		a.attack("b");
	std::cout << std::endl;
	for (int i = 0; i != 11; i++)
		def.takeDamage(1);
	std::cout << std::endl;
	for (int i = 0; i != 11; i++)
		heal.beRepaired(10);
	std::cout << std::endl;
	return (0);
}
