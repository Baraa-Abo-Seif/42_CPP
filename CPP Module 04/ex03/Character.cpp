#include "Character.hpp"

Character::Character() : name("Default") 
{
    for (int i = 0; i < 4; i++)
        this->inventory[i] = NULL;
}

Character::Character(Character const & other) : name(other.name) 
{
    for (int i = 0; i < 4; i++) 
    {
        if (other.inventory[i])
            this->inventory[i] = other.inventory[i]->clone();
        else
            this->inventory[i] = NULL;
    }
}

Character& Character::operator=(Character const & other) 
{
    if (this != &other) 
    {
        name = other.name;
        for (int i = 0; i < 4; i++) 
        {
            if (inventory[i]) 
            {
                delete inventory[i];
                inventory[i] = NULL;
            }
            if (other.inventory[i])
                inventory[i] = other.inventory[i]->clone();
        }
    }
    return *this;
}

Character::~Character() 
{
    for (int i = 0; i < 4; i++) 
    {
        if (inventory[i])
            delete inventory[i];
    }
}

Character::Character(std::string name) : name(name) 
{
    for (int i = 0; i < 4; i++)
        inventory[i] = NULL;
}

std::string const & Character::getName() const 
{
    return this->name;
}

void Character::equip(AMateria* m) 
{
    if (!m)
     return;
    for (int i = 0; i < 4; i++) 
    {
        if (inventory[i] == NULL) 
        {
            inventory[i] = m;
            return;
        }
    }
}

void Character::unequip(int idx) 
{
    if (idx >= 0 && idx < 4) 
    {
        inventory[idx] = NULL;
    }
}

void Character::use(int idx, ICharacter& target) 
{
    if (idx >= 0 && idx < 4 && inventory[idx] != NULL) 
    {
        inventory[idx]->use(target);
    }
}
