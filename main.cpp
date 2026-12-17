#include <iostream>
#include "Weapon.h"
#include "Characteristic.h"
#include "MyMath.h"

int MyMath::callCount = 0; // определение статического свойства

int main()
{
    setlocale(LC_ALL, "Russian");

    // ---------- Блок 1: класс, конструкторы ----------
    std::cout << "=== Блок 1: конструкторы ===\n";
    {
        Weapon sword("Sword", 15, 4.5f); // конструктор с параметрами
        Weapon unknown;                  // конструктор без параметров

        std::cout << sword.getName() << " " << sword.getDamage() << " " << sword.getWeight() << "\n";
        std::cout << unknown.getName() << " " << unknown.getDamage() << " " << unknown.getWeight() << "\n";
    } // здесь вызываются деструкторы обоих объектов

    // ---------- Блок 2: деструктор и методы ----------
    std::cout << "\n=== Блок 2: деструктор и методы ===\n";
    {
        Weapon axe("Axe", 20, 6);
        std::cout << axe.getName() << " " << axe.getDamage() << " " << axe.getWeight() << "\n";

        Weapon* bow = new Weapon("Bow", 8, 1.5f); // динамический объект
        std::cout << bow->getName() << " " << bow->getDamage() << " " << bow->getWeight() << "\n";
        delete bow; // деструктор вызывается при delete

        std::cout << "Вес 6 > допустимых 5? " << axe.isTooHeavy(5) << "\n";
        std::cout << "Вес 6 > допустимых 10? " << axe.isTooHeavy(10) << "\n";

        Weapon dagger("Dagger", 5, 1);
        std::cout << "Суммарный вес с объектом: " << axe.getTotalWeight(dagger) << "\n";
        std::cout << "Суммарный вес с числом: " << axe.getTotalWeight(3.5f) << "\n";
    }

    // ---------- Блок 3: модификаторы доступа, get и set ----------
    std::cout << "\n=== Блок 3: get и set ===\n";
    {
        Weapon mace("Mace", 12, 5);
        //std::cout << mace.damage; // ошибка: поле закрыто
        std::cout << mace.getName() << " " << mace.getDamage() << " " << mace.getWeight() << "\n";

        mace.setDamage(30);
        std::cout << "Урон после setDamage(30): " << mace.getDamage() << "\n";

        mace.setDamage(-10);
        std::cout << "Урон после setDamage(-10): " << mace.getDamage() << "\n";
    }

    // ---------- Блок 4: дружественный класс ----------
    std::cout << "\n=== Блок 4: дружественный класс ===\n";
    {
        Weapon spear("Spear", 14, 3);
        Characteristic ch(10);
        std::cout << "Сила + урон: " << ch.GetDamage(spear) << "\n";
    }

    // ---------- Блок 5: статические методы и поля ----------
    std::cout << "\n=== Блок 5: MyMath ===\n";
    std::cout << "10 + 5 = " << MyMath::Add(10, 5) << "\n";
    std::cout << "10 - 5 = " << MyMath::Sub(10, 5) << "\n";
    std::cout << "10 * 5 = " << MyMath::Mult(10, 5) << "\n";
    std::cout << "10 / 5 = " << MyMath::Div(10, 5) << "\n";
    std::cout << "Количество вызовов: " << MyMath::callCount << "\n";

    return 0;
}
