#ifndef ANIMAL_H
#define ANIMAL_H

#include <string>
#include <vector>

class Animal
{
protected:
    std::string name;

public:
    Animal(std::string name);

    ~Animal() = default;

    virtual void makeSound() const;
};

class Dog : public Animal
{
public:
    Dog(std::string name);

    void makeSound() const override;
};

class Cat : public Animal
{
public:
    Cat(std::string name);

    void makeSound() const override;
};

void letThemSpeak(const std::vector<Animal *> &animals);

#endif