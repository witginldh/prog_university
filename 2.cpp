#include <iostream>
#include <string>
#include <Windows.h>

// ---------- Задания 1: ввод, условный оператор, switch-case ----------
void part1()
{
    std::cout << "=== Часть 1: калькулятор ===\n";

    // 1. Получаем два числа
    int a;
    int b;
    std::cout << "Введите первое число: ";
    std::cin >> a;
    std::cout << "Введите второе число: ";
    std::cin >> b;

    // 2. Среднее арифметическое (делим на 2.0, чтобы не терять дробную часть)
    std::cout << "Среднее арифметическое: " << (a + b) / 2.0 << "\n";

    // 3-4. Знак операции сохраняем в переменную
    char op;
    std::cout << "Введите знак операции (+, -, * или /): ";
    std::cin >> op;

    // 5. Вариант с условным оператором (закомментирован по заданию п. 6)
    /*
    if (op == '+') {
        std::cout << a << " + " << b << " = " << a + b << "\n";
    }
    else if (op == '-') {
        std::cout << a << " - " << b << " = " << a - b << "\n";
    }
    else if (op == '*') {
        std::cout << a << " * " << b << " = " << a * b << "\n";
    }
    else if (op == '/') {
        if (b != 0) std::cout << a << " / " << b << " = " << (float)a / b << "\n";
        else std::cout << "Деление на ноль невозможно\n";
    }
    else {
        std::cout << "Некорректный ввод\n";
    }
    */

    // 6. Тот же код через switch-case
    switch (op)
    {
    case '+':
        std::cout << a << " + " << b << " = " << a + b << "\n";
        break;
    case '-':
        std::cout << a << " - " << b << " = " << a - b << "\n";
        break;
    case '*':
        std::cout << a << " * " << b << " = " << a * b << "\n";
        break;
    case '/':
        if (b != 0) std::cout << a << " / " << b << " = " << (float)a / b << "\n";
        else std::cout << "Деление на ноль невозможно\n";
        break;
    default:
        std::cout << "Некорректный ввод\n";
    }
}

// ---------- Задания 2: циклы и массивы ----------
void part2()
{
    std::cout << "\n=== Часть 2: циклы и массивы ===\n";

    // 1. Просим ввести целое положительное число, пока не введут верно
    int n;
    while (true)
    {
        std::cout << "Введите целое положительное число: ";
        std::cin >> n;
        if (n > 0) break;
        std::cout << "Число должно быть положительным, повторите ввод.\n";
    }

    // 2. Сумма чисел от 1 до n в виде "1 + 2 + 3 + 4 = 10"
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
        std::cout << i;
        if (i < n) std::cout << " + ";
    }
    std::cout << " = " << sum << "\n";

    // 3. Массив из 10 чисел
    int arr[] = { 5, 12, 7, 3, 18, 21, 9, 14, 6, 10 };
    int length = sizeof(arr) / sizeof(arr[0]);

    // 4. Вывод всех чисел через пробел
    std::cout << "Массив: ";
    for (int i = 0; i < length; i++)
    {
        std::cout << arr[i];
        if (i < length - 1) std::cout << " ";
    }
    std::cout << "\n";

    // 5. Числа на чётных позициях (0, 2, 4, 6, 8) с помощью %
    std::cout << "Числа на чётных позициях: ";
    for (int i = 0; i < length; i++)
    {
        if (i % 2 == 0) std::cout << arr[i] << " ";
    }
    std::cout << "\n";

    // 6. Сумма элементов на нечётных позициях (1, 3, 5, 7, 9) с помощью %
    int oddSum = 0;
    for (int i = 0; i < length; i++)
    {
        if (i % 2 != 0) oddSum += arr[i];
    }
    std::cout << "Сумма элементов на нечётных позициях: " << oddSum << "\n";
}

int main()
{
    SetConsoleCP(1251);        // отвечает за ввод
    SetConsoleOutputCP(1251);  // отвечает за вывод

    part1();
    part2();

    return 0;
}
