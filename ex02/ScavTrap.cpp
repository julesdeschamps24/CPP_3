#include "ScavTrap.hpp"

ScavTrap::ScavTrap ( std::string name )
: ClapTrap(name) {
	setHealth(100);
	setEnergy(50);
	setAttackDamage(20);
	std::cout << "ScavTrap "<< getName() << " was created" << std::endl;
};

ScavTrap::ScavTrap( const ScavTrap& copy ) {
	*this = copy;
	std::cout << "ScavTrap "<< getName() << " was created by copy constructor" << std::endl;
}

ScavTrap& ScavTrap::operator=( const ScavTrap& other ){
	if(this != &other)
	{
		setName(other.getName());
		setHealth(other.getHealth());
		setEnergy(other.getEnergy());
		setAttackDamage(other.getAttackDamage());
	}
	return (*this);
}

ScavTrap::~ScavTrap () {
	std::cout << "ScavTrap " << getName() << " was destroyed" << std::endl;
}

void ScavTrap::attack(const std::string& target) {
	if(getHealth() == 0)
	{
		std::cout << "ScavTrap " << getName() << " is already dead..." << std::endl;
		return;
	}

	unsigned int energy(getEnergy());
	
	if(energy > 0)
	{
		std::cout << "ScavTrap " << getName() <<  " attacks " << target 
			<< " causing " << getAttackDamage() << " points of damage!" << std::endl;

		setEnergy(energy - 1);
		return;
	}
	std::cout << "ScavTrap " << getName() <<  " is completly broke (out of energy)" << std::endl; 
}

void ScavTrap::guardGate() {
	std::cout << "ScavTrap " << getName() << " is now in Gate keeper mode." << std::endl;
} 

