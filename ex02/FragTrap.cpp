#include "FragTrap.hpp"

FragTrap::FragTrap ( std::string name )
: ClapTrap(name) {
	setHealth(100);
	setEnergy(100);
	setAttackDamage(30);
	std::cout << "FragTrap "<< getName() << " was created" << std::endl;
};

FragTrap::FragTrap( const FragTrap& copy ) {
	*this = copy;
	std::cout << "FragTrap "<< getName() << " was created by copy constructor" << std::endl;
}

FragTrap& FragTrap::operator=( const FragTrap& other ){
	if(this != &other)
	{
		setName(other.getName());
		setHealth(other.getHealth());
		setEnergy(other.getEnergy());
		setAttackDamage(other.getAttackDamage());
	}
	return (*this);
}

FragTrap::~FragTrap () {
	std::cout << "FragTrap " << getName() << " was destroyed" << std::endl;
}

void FragTrap::highFivesGuys() {
	std::cout << "FragTrap " << getName() << " want a high-fives." << std::endl;
} 

