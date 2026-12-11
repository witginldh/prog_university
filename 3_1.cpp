#include <iostream>
#include <locale>

int main()
{
    setlocale(LC_ALL, "");

    int a = 15;
    int b = 4;
    int c = 2;

    std::cout << "Сумма: " << (a + b + c) << "\n";
    std::cout << "Разность: " << (a - b - c) << "\n";
    std::cout << "Произведение: " << (a * b * c) << "\n";
    std::cout << "Деление (целочисленное): " << (a / b) << "\n";
    std::cout << "Остаток от деления a % b: " << (a % b) << "\n";
    int exprResult = (((145 - 100 / 20) / 20) * 50) + 45;
    std::cout << "exprResult = " << exprResult << "\n";

    int x = 3;
    int y = 7;

    int bitAnd = x & y;
    int bitOr  = x | y;
    int bitXor = x ^ y;

    int bitNot        = ~x;
    int bitShiftRight = x >> 1; 
    int bitShiftLeft  = x << 1;

    std::cout << "bitAnd = " << bitAnd << "\n";
    std::cout << "bitOr = " << bitOr << "\n";
    std::cout << "bitXor = " << bitXor << "\n";
    std::cout << "bitNot = " << bitNot << "\n";
    std::cout << "bitShiftRight = " << bitShiftRight << "\n";
    std::cout << "bitShiftLeft = " << bitShiftLeft << "\n";

    return 0;
}
