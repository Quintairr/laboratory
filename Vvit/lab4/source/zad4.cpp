// «Разработка консольных проектов и решения VS
// линейной структуры с использованием функций VC++»
// 4 проект — без параметров и без возвращаемого значения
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

void func4(void); // Объявление (прототип) функции func4

double x, y, b; // Глобальные переменные

int main()
{
// Второй обязательный блок (Для кроссплатформености приложения)
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif
// Конец второго блока (Для кроссплатформености приложения)

    cout << " Ввод x= "; cin >> x;
    cout << endl << "Ввод y= "; cin >> y;
    func4(); // Вызов функции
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

// Определение функции func4
void func4()
{
    b = cbrt((x + y) / (0.2 * x)) * sin(pow(tan(x), 2));
}
