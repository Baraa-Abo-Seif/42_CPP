#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "=== Polymorphic deletion ===" << std::endl;
    {
        const Animal* dog = new Dog();
        const Animal* cat = new Cat();
        const Animal* hmm = new Animal();

        std::cout << dog->getType() << ": ";
        dog->makeSound();
        std::cout << cat->getType() << ": ";
        cat->makeSound();
        std::cout << hmm->getType() << ": ";
        hmm->makeSound();
        delete dog;
        delete cat;
        delete hmm;
    }

    std::cout << "\n=== Animal array Half of the array ===" << std::endl;
    {
        const int arraySize = 4;
        Animal* animals[arraySize];

        for (int index = 0; index < arraySize; ++index)
        {
            if (index < arraySize / 2)
                animals[index] = new Dog();
            else
                animals[index] = new Cat();
        }
        for (int index = 0; index < arraySize; ++index)
            delete animals[index];
    }

    std::cout << "\n=== Deep copy and assignment ===" << std::endl;
    {
        Dog originalDog;
        originalDog.getBrain()->setIdea(0, "I love bones!");

        Dog copiedDog(originalDog);

        Dog assignedDog;

        assignedDog = originalDog;

        copiedDog.getBrain()->setIdea(0, "A different idea");
        assignedDog.getBrain()->setIdea(0, "An assigned idea");

        std::cout << "Original: " << originalDog.getBrain()->getIdea(0) << std::endl;
        std::cout << "Copied: " << copiedDog.getBrain()->getIdea(0) << std::endl;
        std::cout << "Assigned: " << assignedDog.getBrain()->getIdea(0) << std::endl;

        Cat originalCat;
        originalCat.getBrain()->setIdea(1, "I love naps!");
        Cat copiedCat(originalCat);
        copiedCat.getBrain()->setIdea(1, "I love hunting!");
        std::cout << "Original cat: " << originalCat.getBrain()->getIdea(1) << std::endl;
        std::cout << "Copied cat: " << copiedCat.getBrain()->getIdea(1) << std::endl;
    }

    std::cout << "\n=== Non-virtual WrongAnimal dispatch ===" << std::endl;
    {
        WrongAnimal* wrongCat = new WrongCat();
        wrongCat->makeSound();
        delete wrongCat;
    }

    return 0;
}
