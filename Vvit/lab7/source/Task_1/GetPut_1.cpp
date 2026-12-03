#include <iostream>
using namespace std;

void Get(float& a, float& b, float& h)
{
    cout << "Введите нижнюю границу отрезка (a): ";
    cin >> a;
    cout << "Введите верхнюю границу отрезка (b): ";
    cin >> b;
    cout << "Введите шаг (h): ";
    cin >> h;
    cin.ignore();
}

void Put(int nPos)
{
    cout << endl << "Количество положительных значений функции: " << nPos << endl;
}
