#include <iostream>
#include <locale>

int main()
{
    setlocale(LC_ALL, "");
    std::cout << "First string\n";
    std::cout << "Первая строка\nВторая строка\n";
    std::cout << "Спецсимволы \"\\\\\". Разумеется, кавычки и обратный слеш потребуется экранировать\n";
    return 0; 
}

