#include <iostream>
#ifdef _WIN32
#include <Windows.h>
#endif

using std::cout;
using std::cin;
using std::endl;

int main() {
#ifdef _WIN32
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
#endif

    double num1, num2;
    cout << "Введите два числа: ";
    cin >> num1 >> num2;

    double avg = (num1 + num2) / 2.0;
    cout << "Среднее арифметическое: " << avg << endl;

    char op;
    cout << "Введите знак операции (+, -, *, /): ";
    cin >> op;

    /* 
    if (op == '+') {
        cout << "Результат: " << num1 + num2 << endl;
    } else if (op == '-') {
        cout << "Результат: " << num1 - num2 << endl;
    } else if (op == '*') {
        cout << "Результат: " << num1 * num2 << endl;
    } else if (op == '/') {
        if (num2 != 0) {
            cout << "Результат: " << num1 / num2 << endl;
        } else {
            cout << "Ошибка: деление на ноль!" << endl;
        }
    } else {
        cout << "Некорректная операция!" << endl;
    }
    */

    switch (op) {
        case '+':
            cout << "Результат: " << num1 + num2 << endl;
            break;
        case '-':
            cout << "Результат: " << num1 - num2 << endl;
            break;
        case '*':
            cout << "Результат: " << num1 * num2 << endl;
            break;
        case '/':
            if (num2 != 0) {
                cout << "Результат: " << num1 / num2 << endl;
            } else {
                cout << "Ошибка: деление на ноль!" << endl;
            }
            break;
        default:
            cout << "Некорректная операция!" << endl;
            break;
    }

    return 0;
}
