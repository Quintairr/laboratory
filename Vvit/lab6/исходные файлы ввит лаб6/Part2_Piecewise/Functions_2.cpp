#include <iostream>
// Подключение библиотек
#ifdef _WIN32
#include <windows.h>
#endif
// Конец первого блока (Для кроссплатформенности приложения)

#include <cmath>

// Способ 1: вложенные разветвления; min и max вычисляются непосредственно.
double G1(double a, double b, double x, double y, double z, int& branch)
{
    double result = 0.0;

    if (y > 0.0 && x * y * y > 0.0)
    {
        const double firstValue = y * y * y;
        const double secondValue = std::sqrt(1.0 + (z * x) * (z * x));

        if (firstValue > secondValue)
            result = firstValue;
        else
            result = secondValue;

        branch = 1;
    }
    else
    {
        if (y > 0.0 && x * y * y <= 0.0)
        {
            double maxYZ = y;
            if (z > maxYZ)
                maxYZ = z;

            const double aPlusX = a + x;
            if (aPlusX < maxYZ)
                result = aPlusX;
            else
                result = maxYZ;

            branch = 2;
        }
        else
        {
            result = -b * std::exp(y);
            branch = 3;
        }
    }

    return result;
}

// Вспомогательная функция нахождения максимума двух чисел.
double MaxMy(double x, double y)
{
    if (x > y)
        return x;
    return y;
}

// Вспомогательная функция нахождения минимума двух чисел.
double MinMy(double x, double y)
{
    if (x < y)
        return x;
    return y;
}

// Способ 2: вложенные разветвления с использованием собственных MinMy и MaxMy.
double G2(double a, double b, double x, double y, double z, int& branch)
{
    if (y > 0.0 && x * y * y > 0.0)
    {
        branch = 1;
        return MaxMy(y * y * y,
                     std::sqrt(1.0 + (z * x) * (z * x)));
    }
    else
    {
        if (y > 0.0 && x * y * y <= 0.0)
        {
            branch = 2;
            return MinMy(a + x, MaxMy(y, z));
        }
        else
        {
            branch = 3;
            return -b * std::exp(y);
        }
    }
}
