#include <iostream>
#include <locale>

int main()
{
    setlocale(LC_ALL, "");
    bool bTrue = true;
    bool bFalse = false;
    bool result1 = bTrue && (bTrue && (bTrue && bTrue || bFalse) && (bFalse || bTrue != bFalse));
    std::cout << "result1 = " << result1 << "\n";
    bool result2 = 25 < 48 && (23 > (3 + 15) || (2 < 8 && (5 >= 2 && 15 < 15)));
    std::cout << "result2 = " << result2 << "\n";
    return 0;
}
