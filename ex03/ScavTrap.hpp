#pragma once

#include "ClapTrap.hpp"
#include <string>

class ScavTrap : virtual public ClapTrap 
{
	 public:
		ScavTrap ( std::string name = "Noname");
		ScavTrap ( const ScavTrap &copy );
		ScavTrap& operator=( const ScavTrap &other );
		~ScavTrap ();

		void guardGate();
		void attack(const std::string& target);
};
