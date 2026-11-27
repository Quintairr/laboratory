// «Разработка консольных проектов и решения VS
// линейной структуры с использованием функций VC++»
// 3-й проект - без возвращаемого значения, со ссылкой на выходной параметр
#include <iostream>
#include <cmath>
#define _USE_MATH_DEFINES
#include "math.h"
using namespace std;
// Объявление (прототип) функции func3
void func3(double, double, double&);
int main()
{
    setlocale(LC_ALL, "rus");
    double x, y, b;
    cout << " Ввод x= "; cin >> x;
    cout << endl << "Ввод y= ";
    cin >> y;
    func3(x, y, b); // Вызов функции func3
    cout << endl << "результат b= " << b << endl;
    system("PAUSE");
    return 0;
}
// Определение функции func3
void func3(double x, double y, double& b)
{
    b = cbrt((x + y) / (0.2 * x)) * sin(pow(tan(x), 2));
}
