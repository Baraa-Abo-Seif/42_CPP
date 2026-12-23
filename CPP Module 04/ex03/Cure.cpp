#include "Cure.hpp"

Cure::Cure() : AMateria("cure") 
{
// nun
}

Cure::Cure(Cure const & other) : AMateria(other) 
{
// nun
}

Cure& Cure::operator=(Cure const & other) 
{
    AMateria::operator=(other);
    return *this;
}

Cure::~Cure() 
{
// nun
}

AMateria* Cure::clone() const 
{
    return new Cure(*this);
}

void Cure::use(ICharacter& target) 
{
    std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
}