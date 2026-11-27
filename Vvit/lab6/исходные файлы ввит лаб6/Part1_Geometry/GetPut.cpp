#include <iostream>
// Подключение библиотек
#ifdef _WIN32
#include <windows.h>
#endif
// Конец первого блока (Для кроссплатформенности приложения)
#include <iomanip>
#include <limits>

// Ввод координат точки.
void GetXY(double& x, double& y)
{
    std::cout << "Введите координаты точки x и y: ";
    while (!(std::cin >> x >> y))
    {
        std::cout << "Ошибка ввода. Повторите ввод x и y: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

// Вывод результата одной из трех функций решения.
void PutResult(bool belongs, double x, double y, const char* methodName)
{
    std::cout << methodName << '\n';
    std::cout << "Точка (" << std::fixed << std::setprecision(3)
              << x << "; " << y << ") ";

    if (belongs)
        std::cout << "принадлежит заданной области.\n";
    else
        std::cout << "не принадлежит заданной области.\n";
}
