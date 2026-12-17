#include "MyMath.h"

float MyMath::Add(float x, float y)
{
    callCount++;
    return x + y;
}

float MyMath::Sub(float x, float y)
{
    callCount++;
    return x - y;
}

float MyMath::Mult(float x, float y)
{
    callCount++;
    return x * y;
}

float MyMath::Div(float x, float y)
{
    callCount++;
    if (y == 0) {
        std::cout << "Деление на ноль невозможно\n";
        return 0;
    }
    return x / y;
}
