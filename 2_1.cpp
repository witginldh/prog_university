
#include <iostream>
#include <locale>
#include <string>
#include <cstdint>

int main()
{
    setlocale(LC_ALL, "");

    int intVar = 150;
    float floatVar = 15.933f;
    uint8_t smallVar = 250;

    std::cout << "intVar= " << intVar << "\n";
    std::cout << "floatVar= " << floatVar << "\n";
    std::cout << "smallVar= " << static_cast<int>(smallVar) << "\n";

    int birthDay = 9;
    std::string birthMonth = "ноября";
    int birthYear = 2007;

    std::cout << "Моя дата рождения: " << birthDay << " " << birthMonth << " " << birthYear << " года\n";

    const double numConst = 2.3;
    const std::string strConst = "WINDOWS";

    std::cout << numConst << " " << strConst << "\n";

    return 0;
}
