#include <iostream>
// Подключение библиотек
#ifdef _WIN32
#include <windows.h>
#endif
// Конец первого блока (Для кроссплатформенности приложения)

#include <cmath>

// Способ 1: вложенные разветвления и сложное логическое выражение.
bool Region1(double x, double y)
{
    if (x >= -1.0 && x <= 1.0 && y >= -1.0 && y <= 1.0)
    {
        if (std::fabs(x) + std::fabs(y) > 1.0)
            return true;
        else
            return false;
    }

    return false;
}

// Способ 2: вложенные разветвления только с простыми условиями сравнения.
// Логические операции && и || не используются.
bool Region2(double x, double y)
{
    if (x >= -1.0)
    {
        if (x <= 1.0)
        {
            if (y >= -1.0)
            {
                if (y <= 1.0)
                {
                    double absX = x;
                    double absY = y;

                    if (absX < 0.0)
                        absX = -absX;
                    if (absY < 0.0)
                        absY = -absY;

                    if (absX + absY > 1.0)
                        return true;
                }
            }
        }
    }

    return false;
}

// Способ 3: одно сложное логическое выражение без оператора if.
bool Region3(double x, double y)
{
    return (x >= -1.0 && x <= 1.0 &&
            y >= -1.0 && y <= 1.0 &&
            std::fabs(x) + std::fabs(y) > 1.0);
}
