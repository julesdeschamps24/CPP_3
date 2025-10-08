#include "ScavTrap.hpp"
#include <ClapTrap.hpp>
#include <string>

ScavTrap::ScavTrap ( std::string name )
: ClapTrap(name) {
	setHealth(100);
	setEnergy(50);
	setAttackDamage(20);
	std::cout << "ScavTrap "<< getName() << " was just borned" << std::endl;
};

ScavTrap::ScavTrap( const ScavTrap& copy ) {
	*this = copy;
	std::cout << "ScavTrap "<< getName() << " was just borned by copy constructor" << std::endl;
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

ScavTrap::~ScavTrap () {}

void ScavTrap::attack(const std::string& target) {
	if(getHealth() == 0)
	{
		std::cout << "ScavTrap " << getName() << " is already dead..." << std::endl;
		return;
	}

	int energy(getEnergy());
	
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

