#include "HumanA.hpp"

HumanA::HumanA( std::string name, Weapon& weapon )
	: _name(name), _weapon(weapon)
{
	/* No-op */
}

HumanA::~HumanA( void ) { /* No-op */ }

void	HumanA::attack( void ) const
{
	std::cout << _name << " attacks with their ";
	std::cout << _weapon.getType() << std::endl;
}
