// «Разработка консольных проектов и решения VS
// линейной структуры с использованием функций VC++»
// 2 проект - функция func2 с входными параметрами и возвращаемым
// значением после главной функции main, перед main записан прототип
#include <iostream>
#include <cmath>
#define _USE_MATH_DEFINES
#include "math.h"
using namespace std;

double func2(double x, double y);

int main()
{
    setlocale(LC_ALL, "rus");
    double x, y, b;
    cout << " Ввод x= ";
    cin >> x;
    cout << endl << "Ввод y= ";
    cin >> y;
    b = func2(x, y); // Вызов функции func2
    cout << endl << "результат b= " << b << endl;
    system("PAUSE");
    return 0;
}

double func2(double x, double y)
{
    double b; // Локальный объект
    b = cbrt((x + y) / (0.2 * x)) * sin(pow(tan(x), 2));
    return b; // Возврат b в вызывающую функцию
}
