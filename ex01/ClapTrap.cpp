#include "ClapTrap.hpp"
#include <string>

ClapTrap::ClapTrap(std::string name) 
	:_name(name), _health(10), _energy(10), _attack_damage(0) {
	std::cout << "ClapTrap "<< getName() << " was just borned" << std::endl;
	}

ClapTrap::ClapTrap(const ClapTrap &copy) {
	*this = copy;
	std::cout << "ClapTrap "<< getName() << " was just borned by copy constructor" << std::endl;
};

ClapTrap& ClapTrap::operator=(const ClapTrap &other) {
	if(this != &other)
	{
		_name = other.getName();
		_health = other.getHealth();
		_energy = other.getEnergy();
		_attack_damage = other.getAttackDamage();
	}
	return (*this);
}

ClapTrap::~ClapTrap() {
	std::cout << "ClapTrap " << getName() << " was destroyed" << std::endl;
};

const std::string& ClapTrap::getName() const { return (_name); }
unsigned int ClapTrap::getHealth() const { return (_health); }
unsigned int ClapTrap::getEnergy() const { return (_energy); }
unsigned int ClapTrap::getAttackDamage() const { return (_attack_damage); }

void ClapTrap::setName(std::string name) { _name = name; }
void ClapTrap::setHealth(int health) { _health = health; }
void ClapTrap::setEnergy(int energy) { _energy = energy; }
void ClapTrap::setAttackDamage(int attack_damage) { _attack_damage = attack_damage; }

void ClapTrap::attack(const std::string& target) {
	if(getHealth() == 0)
	{
		std::cout << "ClapTrap " << getName() << " is already dead..." << std::endl;
		return;
	}

	int energy(getEnergy());
	
	if(energy > 0)
	{
		std::cout << "ClapTrap " << getName() <<  " attacks " << target 
			<< " causing " << getAttackDamage() << " points of damage!" << std::endl;

		setEnergy(energy - 1);
		return;
	}
	std::cout << "ClapTrap " << getName() <<  " is completly broke (out of energy)" << std::endl; 


}

void ClapTrap::takeDamage(unsigned int amount) {
	if(getHealth() == 0)
	{
		std::cout << "ClapTrap " << getName() << " is already dead..." << std::endl;
		return;
	}

	std::cout << "Clap Trap " << getName() << " lost " << amount << " hit points";
	if(amount >= getHealth())
	{
		std::cout << " and just died" << std::endl;
		setHealth(0);
		return;
	}
	setHealth(getHealth() - amount);
	std::cout << " and now has " << getHealth() << " hit points" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) {
	if(getHealth() == 0)
	{
		std::cout << "ClapTrap " << getName() << " is already dead..." << std::endl;
		return;
	}

	int energy(getEnergy());
	
	if(energy > 0)
	{
		std::cout << "ClapTrap " << getName() << " regains " 
			<< amount << " hit points";
		setHealth(getHealth() + amount);
		std::cout << " and now has " << getHealth() << " hit points" << std::endl;
		setEnergy(energy - 1);
		return;
	}
	std::cout << "ClapTrap " << getName() <<  " is completly broke (out of energy)" << std::endl; 
}

