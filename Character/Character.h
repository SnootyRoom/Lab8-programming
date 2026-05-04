#ifndef CHARACTER_H
#define CHARACTER_H
#include <string>
#include <vector>

class Character
{
protected:
    std::string name;
    int health;

public:
    Character(std::string name, int health);

    ~Character() = default;

    virtual void attack(Character *target) = 0;

    virtual void takeDamage(const int &damage);

    virtual std::string getName() const;

    virtual int getHealth() const;
};

class Warrior : public Character
{
private:
    int damage = 10;

public:
    Warrior(std::string name, int health);
    void attack(Character *target) override;
};

class Mage : public Character
{
private:
    int damage = 5;

public:
    Mage(std::string name, int health);
    void attack(Character *target) override;
};

#endif