#include "Brain.hpp"

Brain::Brain()
{
    std::cout << "Brain default constructor called" << std::endl;
}

Brain::Brain(const Brain& other)
{
    std::cout << "Brain copy constructor called" << std::endl;
    for (int index = 0; index < 100; ++index)
        ideas[index] = other.ideas[index];
}

Brain& Brain::operator=(const Brain& other)
{
    std::cout << "Brain copy assignment operator called" << std::endl;
    if (this != &other)
    {
        for (int index = 0; index < 100; ++index)
            ideas[index] = other.ideas[index];
    }
    return *this;
}

Brain::~Brain()
{
    std::cout << "Brain destructor called" << std::endl;
}

void Brain::setIdea(int index, const std::string& idea)
{
    if (index >= 0 && index < 100)
        ideas[index] = idea;
}

const std::string& Brain::getIdea(int index) const
{
    static const std::string emptyIdea;

    if (index < 0 || index >= 100)
        return emptyIdea;
    return ideas[index];
}
