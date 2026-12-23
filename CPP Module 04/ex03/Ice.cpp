#include "Ice.hpp"

Ice::Ice() : AMateria("ice") 
{
// nun
}

Ice::Ice(Ice const & other) : AMateria(other) 
{
// nun
}

Ice& Ice::operator=(Ice const & other) 
{
    AMateria::operator=(other);
    return *this;
}

Ice::~Ice() 
{
// nun
}

AMateria* Ice::clone() const 
{
    return new Ice(*this); 
}

void Ice::use(ICharacter& target) 
{
    std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}
