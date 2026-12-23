#include "MateriaSource.hpp"

MateriaSource::MateriaSource() 
{
    for (int i = 0; i < 4; i++)
        templates[i] = NULL;
}

MateriaSource::MateriaSource(MateriaSource const & other) 
{
    for (int i = 0; i < 4; i++) 
    {
        if (other.templates[i])
            templates[i] = other.templates[i]->clone();
        else
            templates[i] = NULL;
    }
}

MateriaSource& MateriaSource::operator=(MateriaSource const & other) 
{
    if (this != &other) 
    {
        for (int i = 0; i < 4; i++) 
        {
            if (templates[i]) 
            {
                delete templates[i];
                templates[i] = NULL;
            }
            if (other.templates[i])
                templates[i] = other.templates[i]->clone();
        }
    }
    return *this;
}

MateriaSource::~MateriaSource() 
{
    for (int i = 0; i < 4; i++) 
    {
        if (templates[i])
            delete templates[i];
    }
}

void MateriaSource::learnMateria(AMateria* m) 
{
    if (!m) return;
    for (int i = 0; i < 4; i++) 
    {
        if (templates[i] == NULL) 
        {
            templates[i] = m;
            return;
        }
    }
    delete m; 
}

AMateria* MateriaSource::createMateria(std::string const & type) 
{
    for (int i = 0; i < 4; i++) 
    {
        if (templates[i] && templates[i]->getType() == type) 
        {
            return templates[i]->clone();
        }
    }
    return NULL; 
}
