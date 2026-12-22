#ifndef __WEAPON_H__
#define __WEAPON_H__

# include <string>

// ************************************************************************** //
//                               Weapon Class                                 //
// ************************************************************************** //

class Weapon {


public:

	Weapon( std::string type );
	~Weapon( void );

	std::string const &		getType( void ) const;
	void					setType( std::string type );

private:

	std::string				_type;

};

#endif /* __WEAPON_H__ */
