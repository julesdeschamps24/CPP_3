/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: judescha <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 22:42:13 by judescha          #+#    #+#             */
/*   Updated: 2025/10/10 22:42:13 by judescha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"
#include <ClapTrap.hpp>
#include <FragTrap.hpp>
#include <ScavTrap.hpp>

DiamondTrap::DiamondTrap ( std::string name )
: ClapTrap(name + "_clap_name"), FragTrap(name), ScavTrap(name), _name(name) {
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

const std::string DiamondTrap::getName( void ) const { return (_name); }

void DiamondTrap::whoAmI() {
	std::cout << "DiamondTrap name: " << getName() << " and ClapTrap name: " << ClapTrap::getName()  << std::endl;
}
