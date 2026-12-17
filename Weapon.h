#pragma once
#include <iostream>

using std::string;

class Weapon
{
    friend class Characteristic; // дружественный класс (задания 5-6, блок 4)

private:
    string name;
    float damage;
    float weight;

public:
    Weapon(string name, float damage, float weight);
    Weapon();
    ~Weapon();

    string getName();
    float getDamage();
    float getWeight();

    void setDamage(float damage);

    bool isTooHeavy(float maxWeight);
    float getTotalWeight(const Weapon& w);
    float getTotalWeight(float weight);
};
