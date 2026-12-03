// «Разработка консольных проектов и решения VS
// линейной структуры с использованием функций VC++»
// 3-й проект — без возвращаемого значения, со ссылкой на выходной параметр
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

// Объявление (прототип) функции func3
void func3(double, double, double&);

int main()
{
// Второй обязательный блок (Для кроссплатформености приложения)
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif
// Конец второго блока (Для кроссплатформености приложения)

    double x, y, z;
    cout << " Ввод x= "; cin >> x;
    cout << endl << "Ввод y= ";
    cin >> y;
    func3(x, y, z); // Вызов функции func3
    cout << endl << "результат z= " << z << endl;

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

// Определение функции func3
void func3(double x, double y, double& z)
{
    z = (0.02 - exp(pow(x, y))) / ((100 - y) * (x + M_PI));
}
