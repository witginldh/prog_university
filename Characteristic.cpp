#include "Characteristic.h"

Characteristic::Characteristic(float strength) : strength(strength) {}

// Сумма силы и урона оружия. Доступ к приватному полю damage есть,
// так как Characteristic объявлен дружественным классом в Weapon
float Characteristic::GetDamage(const Weapon& w)
{
    return strength + w.damage;
}
