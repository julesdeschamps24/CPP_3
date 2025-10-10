#pragma once

#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <string>

class DiamondTrap : public FragTrap, public ScavTrap
{
	 public:
		DiamondTrap( std::string name = "Noname" );
		DiamondTrap ( const DiamondTrap &copy );
		DiamondTrap& operator=( const DiamondTrap &other );
		~DiamondTrap();

		using ScavTrap::attack;

		void whoAmI();

	 private:
		const std::string getName( void ) const;
		std::string _name;
		
};
