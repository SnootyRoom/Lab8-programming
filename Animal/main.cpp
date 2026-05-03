#include "Animal.h"
#include <string>
#include <vector>
#include <iostream>

int main(int, char **)
{
    
    std::vector<Animal*> zoo;

    zoo.push_back(new Animal("Test"));
    zoo.push_back(new Dog("Buddy"));
    zoo.push_back(new Cat("Luna"));
    zoo.push_back(new Dog("Rex"));

    letThemSpeak(zoo);


    for (auto* animal : zoo) {
        delete animal;
    }

    return 0;
}