#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <DiamondTrap.hpp>
#include <ostream>


int	main(void)
{
	DiamondTrap Diamond("Jules");

	std::cout << std::endl;
	 
	std::cout << "Health: "<<Diamond.getHealth() << std::endl;
	std::cout << "Energy: "<<Diamond.getEnergy() << std::endl;
	Diamond.attack("me");
	Diamond.whoAmI();

	std::cout << std::endl;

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
