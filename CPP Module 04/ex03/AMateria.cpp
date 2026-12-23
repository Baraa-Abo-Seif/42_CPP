#include "AMateria.hpp"

AMateria::AMateria() : type("default") 
{
    //nun
}

AMateria::AMateria(std::string const & type) : type(type) 
{
    //nun
}

AMateria::AMateria(AMateria const & other) : type(other.type) 
{
    //nun
}

AMateria& AMateria::operator=(AMateria const & other) 
{
    (void)other;
    return *this;
}

AMateria::~AMateria() 
{
    //nun
}

std::string const & AMateria::getType() const 
{
    return type;
}

void AMateria::use(ICharacter& target) 
{
    std::cout << "AMateria used on " << target.getName() << std::endl;
}
