#include <iostream>
#include <Windows.h>

// ---------- Задания 2: функции и указатели ----------

// 1. Функция принимает указатели на начало и конец массива и возвращает сумму элементов
int sumArray(int* begin, int* end) {
    int sum = 0;
    for (int* p = begin; p < end; p++) sum += *p;
    return sum;
}

// 3. Две функции: сумма и разность
float add(float x, float y) {
    return x + y;
}

float sub(float x, float y) {
    return x - y;
}

// 4-5. Функция принимает char и возвращает указатель на функцию суммы или разности
float (*getOperation(char op))(float, float) {
    if (op == '+') return add;
    else if (op == '-') return sub;
    else return nullptr;
}

int main()
{
    SetConsoleCP(1251);        // отвечает за ввод
    SetConsoleOutputCP(1251);  // отвечает за вывод

    // ---------- Задания 1: основы указателей ----------
    std::cout << "=== Часть 1: указатели ===\n";

    // 1. Переменная
    int a = 25;

    // 2. Указатель на переменную
    int* pointer = &a;

    // 3. Адрес указателя и значение по этому адресу
    std::cout << "pointer = " << pointer << "\n";
    std::cout << "*pointer = " << *pointer << "\n";

    // 4. Меняем значение по адресу указателя
    *pointer = 10;

    // 5. Проверяем, что переменная a тоже изменилась
    std::cout << "a = " << a << "\n";

    // 6. Массив из нескольких элементов
    int array[] = { 20, 5, 7, 3, 12 };
    int length = sizeof(array) / sizeof(array[0]);

    // 7. Вывод всех элементов массива с помощью указателя
    std::cout << "Элементы массива: ";
    for (int* p = array; p < array + length; p++) {
        std::cout << *p << " ";
    }
    std::cout << "\n";

    // 8. Целая переменная со значением 5
    int x = 5;

    // 9. Указатель, у которого нельзя менять адрес, но можно менять значение
    int* const px = &x;

    // 10. Проверка
    int y = 15;
    //px = &y; // ошибка компиляции: нельзя изменить адрес константного указателя
    *px = 50;  // значение менять можно
    std::cout << "x = " << x << "\n";

    // ---------- Задания 2: функции, указатели на функции, динамические объекты ----------
    std::cout << "\n=== Часть 2: функции и динамические объекты ===\n";

    // 2. Проверка функции sumArray
    int numbers[] = { 2, 3, 7, 43, 4 };
    std::cout << "Сумма элементов массива: "
              << sumArray(std::begin(numbers), std::end(numbers)) << "\n";

    // 6. Получаем указатель на функцию, затем вызываем функцию по указателю
    float (*operation)(float, float) = getOperation('+');
    if (operation != nullptr) std::cout << "5 + 7 = " << operation(5, 7) << "\n";

    operation = getOperation('-');
    if (operation != nullptr) std::cout << "5 - 7 = " << operation(5, 7) << "\n";

    // 7. Динамический указатель типа float
    float* pf = new float(15.5f);

    // 8. Выводим его и удаляем из памяти
    std::cout << pf << " = " << *pf << "\n";
    delete pf;

    return 0;
}
