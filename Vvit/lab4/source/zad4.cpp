// «Разработка консольных проектов и решения VS
// линейной структуры с использованием функций VC++»
// 4 проект - без параметров и без возвращаемого значения
#include <iostream>
#include <cmath>
#define _USE_MATH_DEFINES
#include "math.h"
using namespace std;

void func4(void); // Объявление (прототип) функции func4

double x, y, b; // Глобальные переменные

int main()
{
    setlocale(LC_ALL, "rus");
    cout << " Ввод x= "; cin >> x;
    cout << endl << "Ввод y= "; cin >> y;
    func4(); // Вызов функции
    cout << endl << "результат b= " << b << endl;
    system("PAUSE");
    return 0;
}
// Определение функции func4
void func4()
{
    b = cbrt((x + y) / (0.2 * x)) * sin(pow(tan(x), 2));
}
