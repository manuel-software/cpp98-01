#include "Zombie.hpp"

Zombie::Zombie( std::string name ) : _name(name) { /* No-op */ }

Zombie::~Zombie( void )
{
	std::cout << _name << " destroyed" << std::endl;
}

void	Zombie::announce( void )
{
	std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
