#ifndef __HUMAN_A_H__
#define __HUMAN_A_H__

# include <iostream>
# include "Weapon.hpp"

// ************************************************************************** //
//                               HumanA Class                                 //
// ************************************************************************** //

class HumanA {


public:

	HumanA( std::string name, Weapon& weapon );
	~HumanA( void );

	void			attack( void ) const;

private:

	std::string		_name;
	Weapon&			_weapon;

};

#endif /* __HUMAN_A_H__ */
