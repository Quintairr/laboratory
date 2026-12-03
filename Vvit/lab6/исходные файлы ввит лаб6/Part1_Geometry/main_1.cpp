#include <iostream>
#include <limits>
#include <cstdlib>
// Подключение библиотек

// Первый обязательный блок (Для кроссплатформенности приложения)
#ifdef _WIN32
#include <windows.h>
#endif
// Конец первого блока (Для кроссплатформенности приложения)

// Подключение прототипов функции
void GetXY(double& x, double& y);
void PutResult(bool belongs, double x, double y, const char* methodName);
bool Region1(double x, double y);
bool Region2(double x, double y);
bool Region3(double x, double y);

int main()
{
    // Второй обязательный блок (Для кроссплатформенности приложения)
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif
    // Конец второго блока (Для кроссплатформенности приложения)

    double x = 0.0;
    double y = 0.0;

    GetXY(x, y);

    PutResult(Region1(x, y), x, y,
              "Способ 1: вложенные разветвления и сложное условие");
    PutResult(Region2(x, y), x, y,
              "Способ 2: вложенные разветвления без логических операций");
    PutResult(Region3(x, y), x, y,
              "Способ 3: только сложное логическое выражение");

    // Третий обязательный блок (Для кроссплатформенности приложения)
#ifdef _WIN32
    system("PAUSE");
#else
    std::cout << "Нажмите Enter для продолжения..." << std::endl;
    // Удаляем символ перевода строки, оставшийся после ввода координат.
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();
#endif
    // Конец третьего блока (Для кроссплатформенности приложения)

    return 0; // Пишется только в случае int main(), в противном случае данная строка не пишется
}
