#include "Character.h"
#include <iostream>
#include <string>
#include <vector>
#include <random>

Character::Character(std::string name, int health) : name(name), health(health) {}

void Character::takeDamage(const int &damage)
{
    this->health -= damage;
}

std::string Character::getName() const
{
    return this->name;
}

int Character::getHealth() const
{
    return this->health;
}

Warrior::Warrior(std::string name, int health) : Character(name, health) {}

void Warrior::attack(Character *target)
{
    if (rand() % 100 < 20)
    {
        int damage = this->damage * 2;
        std::cout << "Crit! ";
    }
    std::cout << "Warrior " << name << " attacks!" << std::endl;
    target->takeDamage(damage);
}

Mage::Mage(std::string name, int health) : Character(name, health) {}

void Mage::attack(Character *target)
{
    int damage = 5 + (rand() % 31);
    std::cout << "Mage " << name << "  attacks!" << std::endl;
    target->takeDamage(damage);
}
