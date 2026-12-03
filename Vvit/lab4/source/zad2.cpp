// «Разработка консольных проектов и решения VS
// линейной структуры с использованием функций VC++»
// 2 проект — функция func2 с входными параметрами и возвращаемым
// значением после главной функции main (с прототипом в начале)
#include <iostream>
#include <cmath>
#define _USE_MATH_DEFINES
#include "math.h"

// Первый обязательный блок (Для кроссплатформености приложения)
#ifdef _WIN32
#include <windows.h>
#endif
// Конец первого блока (Для кроссплатформености приложения)

using namespace std;

double func2(double x, double y);

int main()
{
// Второй обязательный блок (Для кроссплатформености приложения)
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif
// Конец второго блока (Для кроссплатформености приложения)

    double x, y, b;
    cout << " Ввод x= ";
    cin >> x;
    cout << endl << "Ввод y= ";
    cin >> y;
    b = func2(x, y); // Вызов функции func2
    cout << endl << "результат b= " << b << endl;

// Третий обязательный блок (Для кроссплатформености приложения)
#ifdef _WIN32
    system("PAUSE");
#else
    std::cout << "Нажмите Enter для продолжения..." << std::endl;
    std::cin.ignore();
    std::cin.get();
#endif
// Конец третьего блока (Для кроссплатформености приложения)

    return 0;
}

double func2(double x, double y)
{
    double b; // Локальный объект
    b = cbrt((x + y) / (0.2 * x)) * sin(pow(tan(x), 2));
    return b; // Возврат b в вызывающую функцию
}
