#pragma once
#include <iostream>

class MyMath
{
public:
    static int callCount; // количество вызовов статических методов

    static float Add(float x, float y);
    static float Sub(float x, float y);
    static float Mult(float x, float y);
    static float Div(float x, float y);
};
