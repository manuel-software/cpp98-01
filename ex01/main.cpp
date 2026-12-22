#include "Zombie.hpp"

int	main( void )
{
	unsigned int	count = 4;
	Zombie*	zombies = zombieHorde(count, "Heap");

	for (unsigned int i = 0; i < count; i++)
		(zombies + i)->announce();

	delete [] zombies;

	return 0;
}
