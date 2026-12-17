#include "Weapon.h"

Weapon::Weapon(string name, float damage, float weight) : name(name), damage(damage), weight(weight) {}

Weapon::Weapon() : Weapon("Unknown", 1, 1) {}

Weapon::~Weapon()
{
    std::cout << "Оружие " << name << " (урон: " << damage << ", вес: " << weight << ") удаляется\n";
}

string Weapon::getName()
{
    return name;
}

float Weapon::getDamage()
{
    return damage;
}

float Weapon::getWeight()
{
    return weight;
}

void Weapon::setDamage(float damage)
{
    if (damage >= 0) this->damage = damage;
    else std::cout << "damage < 0\n";
}

// true, если максимально допустимый вес меньше веса оружия
bool Weapon::isTooHeavy(float maxWeight)
{
    if (maxWeight < weight) return true;
    else return false;
}

// суммарный вес текущего оружия и переданного (использует перегрузку ниже)
float Weapon::getTotalWeight(const Weapon& w)
{
    return getTotalWeight(w.weight);
}

// суммарный вес текущего оружия и переданного веса
float Weapon::getTotalWeight(float weight)
{
    return this->weight + weight;
}
