#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap ( std::string name )
: ClapTrap(name) {
	setHealth(100);
	setEnergy(50);
	setAttackDamage(30);
	std::cout << "DiamondTrap "<< getName() << " was created" << std::endl;
};

DiamondTrap::DiamondTrap ( const DiamondTrap& copy ) {
	*this = copy;
	std::cout << "DiamondTrap "<< getName() << " was created by copy constructor" << std::endl;
}

DiamondTrap& DiamondTrap::operator=( const DiamondTrap& other ){
	if(this != &other)
	{
		setName(other.getName());
		setHealth(other.getHealth());
		setEnergy(other.getEnergy());
		setAttackDamage(other.getAttackDamage());
	}
	return (*this);
}

DiamondTrap::~DiamondTrap () {
	std::cout << "DiamondTrap " << getName() << " was destroyed" << std::endl;
}
