// Файл Calc.cpp (Задание 1, Вариант 5)
#include <iostream>
#include <cmath>
using namespace std;

float func(float x);

void RegCikl(float a, float b, float h, int& nPos)
{
    int n = int((b + h / 2.0f - a) / h) + 1;
    nPos = 0;
    float x, y;

    cout << endl << "Таблица значений функции y = f(x)" << endl;
    cout << "\tx\ty" << endl;

    for (int i = 1; i <= n; i++)
    {
        x = a + (i - 1) * h;
        y = func(x);
        if (y > 0)
        {
            nPos++;
        }
        cout << "\t" << x << "\t" << y << endl;
    }
}

float func(float x)
{
    if (x > 2.0f)
    {
        return exp(x);
    }
    else if (x >= -2.0f && x <= 2.0f)
    {
        return x + 4.0f;
    }
    else
    {
        return 0.0f;
    }
}
