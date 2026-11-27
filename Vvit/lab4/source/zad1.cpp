// «Разработка консольных проектов и решения VS
// линейной структуры с использованием функций VC++»
// 1 проект - функция func1 с входными параметрами и возвращаемым
// значением вначале, а после нее программный код главной функции main
#include <iostream>
#include <cmath>
#define _USE_MATH_DEFINES
#include "math.h"
using namespace std;
// Определение функции func1
double func1(double x, double y)
{
    double b; // Локальный объект
    b = cbrt((x + y) / (0.2 * x)) * sin(pow(tan(x), 2));
    return b; // Возврат b в вызывающую функцию
}
int main()
{
    setlocale(LC_ALL, "rus");
    double x, y, b;
    cout << " Ввод x= ";
    cin >> x;
    cout << endl << "Ввод y= ";
    cin >> y;
    b = func1(x, y); // Вызов функции func1
    cout << endl << "результат b= " << b << endl;
    system("PAUSE");
    return 0;
}
