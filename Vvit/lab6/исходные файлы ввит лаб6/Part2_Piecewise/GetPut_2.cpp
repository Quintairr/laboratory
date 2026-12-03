#include <iostream>
// Подключение библиотек
#ifdef _WIN32
#include <windows.h>
#endif
// Конец первого блока (Для кроссплатформенности приложения)
#include <iomanip>
#include <limits>

// Ввод параметров a, b, x, y, z.
void GetData(double& a, double& b, double& x, double& y, double& z)
{
    std::cout << "Введите значения a, b, x, y, z: ";
    while (!(std::cin >> a >> b >> x >> y >> z))
    {
        std::cout << "Ошибка ввода. Повторите ввод a, b, x, y, z: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

// Выбор способа вычисления.
int GetChoice()
{
    int choice = 0;
    std::cout << "Выберите способ вычисления (1 или 2): ";

    while (!(std::cin >> choice))
    {
        std::cout << "Ошибка ввода. Введите 1 или 2: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    return choice;
}

// Вывод результата и номера ветви кусочно-заданной функции.
void PutResult(double result, int branch, int method)
{
    std::cout << "Способ вычисления: " << method << '\n';
    std::cout << "Значение g = " << std::setprecision(12) << result << '\n';
    std::cout << "Номер использованной ветви: " << branch << '\n';
}

void PutInvalidChoice()
{
    std::cout << "Неверный номер способа. Допустимы значения 1 и 2.\n";
}
