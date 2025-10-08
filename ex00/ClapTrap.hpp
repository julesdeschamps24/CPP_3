#pragma once

#include <iostream>
#include <string>

class ClapTrap
{
	 public:
		ClapTrap(std::string name = "Noname");
		ClapTrap(const ClapTrap &copy);
		ClapTrap& operator=(const ClapTrap &other);
		~ClapTrap();


		void attack(const std::string& target);
		void takeDamage(unsigned int amount);
		void beRepaired(unsigned int amount);

	 private:
		std::string _name;
		int _health;
		int _energy;
		int _attack_damage;
		
		const std::string& getName() const;
		unsigned int getHealth() const;
		unsigned int getEnergy() const;
		unsigned int getAttackDamage() const;

		void setName(std::string name);
		void setHealth(int health);
		void setEnergy(int energy);
		void setAttackDamage(int attack_damage);
};
