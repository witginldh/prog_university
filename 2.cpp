#include <iostream>
#include <string>
#include <Windows.h>

void part1()
{
    std::cout << "=== Часть 1: калькулятор ===\n";

    // получаем два числа
    int a;
    int b;
    std::cout << "Введите первое число: ";
    std::cin >> a;
    std::cout << "Введите второе число: ";
    std::cin >> b;

    // делим на 2.0, чтобы не терять дробную часть
    std::cout << "Среднее арифметическое: " << (a + b) / 2.0 << "\n";

    // знак операции сохраняем в переменную
    char op;
    std::cout << "Введите знак операции (+, -, * или /): ";
    std::cin >> op;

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

void part2()
{
    std::cout << "\n=== Часть 2: циклы и массивы ===\n";

    int n;
    while (true)
    {
        std::cout << "Введите целое положительное число: ";
        std::cin >> n;
        if (n > 0) break;
        std::cout << "Число должно быть положительным, повторите ввод.\n";
    }

    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
        std::cout << i;
        if (i < n) std::cout << " + ";
    }
    std::cout << " = " << sum << "\n";

    // общий размер массива в байтах делится на размер первого элемента
    int arr[] = { 5, 12, 7, 3, 18, 21, 9, 14, 6, 10 };
    int length = sizeof(arr) / sizeof(arr[0]);

    // перебор всех индексов массива
    std::cout << "Массив: ";
    for (int i = 0; i < length; i++)
    {
        std::cout << arr[i];
        if (i < length - 1) std::cout << " ";
    }
    std::cout << "\n";

    // числа на чётных позициях (0, 2, 4, 6, 8) с помощью %
    std::cout << "Числа на чётных позициях: ";
    for (int i = 0; i < length; i++)
    {
        if (i % 2 == 0) std::cout << arr[i] << " ";
    }
    std::cout << "\n";

    // сумма элементов на нечётных позициях (1, 3, 5, 7, 9) с помощью %
    int oddSum = 0;
    for (int i = 0; i < length; i++)
    {
        if (i % 2 != 0) oddSum += arr[i];
    }
    std::cout << "Сумма элементов на нечётных позициях: " << oddSum << "\n";
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    part1();
    part2();

    return 0;
}
