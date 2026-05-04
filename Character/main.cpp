#include "Character.h"
#include <iostream>
#include <random>

int main(int, char **)
{

    srand(static_cast<unsigned int>(time(0)));

    Character *hero1 = new Warrior("Berserk", 100);
    Character *hero2 = new Mage("Kit", 80);

    hero1->attack(hero2);
    hero2->attack(hero1);

    std::cout << hero1->getName() << ": " << hero1->getHealth() << " HP" << std::endl;
    std::cout << hero2->getName() << ": " << hero2->getHealth() << " HP" << std::endl;

    delete hero1;
    delete hero2;

    return 0;
}