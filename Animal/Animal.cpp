#include "Animal.h"
#include <string>
#include <vector>
#include <iostream>

Animal::Animal(std::string name) : name(name) {}

void Animal::makeSound() const
{
    std::cout<<this->name<<": General animal sound"<<std::endl;
}

Dog::Dog(std::string name) : Animal(name) {}

void Dog::makeSound() const
{
    std::cout<<this->name<<": Woof!"<<std::endl;
}

Cat::Cat(std::string name) : Animal(name) {}

void Cat::makeSound() const
{
    std::cout<<this->name<<": Meow!"<<std::endl;
}

void letThemSpeak(const std::vector<Animal *> &animals)
{
    for(const auto* animal : animals)
    {
        animal->makeSound();
        std::cout<<std::endl;
    }
}