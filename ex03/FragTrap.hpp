#pragma once

#include "ClapTrap.hpp"

class FragTrap : virtual public ClapTrap 
{
	 public:
		FragTrap ( std::string name = "Noname");
		FragTrap ( const FragTrap &copy );
		FragTrap& operator=( const FragTrap &other );
		~FragTrap ();

		void highFivesGuys(void);
};
