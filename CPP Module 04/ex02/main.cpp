#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main()
{
    {
        std::cout << "=== Polymorphic deletion ===" << std::endl;

        const Animal* j = new Dog();
        const Animal* i = new Cat();
        
        j->makeSound();
        i->makeSound();
        
        delete j;
        delete i;

    }

    {

        std::cout << "\n=== Animal array Half of the array ===" << std::endl;
        
        const int arraySize = 4;
        Animal* animals[arraySize];
        for (int k = 0; k < arraySize / 2; ++k) 
        {
            animals[k] = new Dog();
        }
        for (int k = arraySize / 2; k < arraySize; ++k) 
        {
            animals[k] = new Cat();
        }
        for (int k = 0; k < arraySize; ++k) 
        {
            delete animals[k];
        }
    
    }

    {
        std::cout << "\n=== Copy Constructor Test ===" << std::endl;
        Dog basicDog;
        Dog tmpDog = basicDog;
    }    
    
    // Animal myAnimal; 
    // Animal* ptr = new Animal();
    return 0;
}