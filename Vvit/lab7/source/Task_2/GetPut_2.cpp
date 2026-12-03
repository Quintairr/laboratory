#include <iostream>
using namespace std;

void Get(float& a, float& b, float& h1, float& c, float& d, float& h2)
{
    cout << "Введите нижнюю границу отрезка изменения X (a): ";
    cin >> a;
    cout << "Введите верхнюю границу отрезка изменения X (b): ";
    cin >> b;
    cout << "Введите шаг изменения X (h1): ";
    cin >> h1;
    cout << "Введите нижнюю границу отрезка изменения Y (c): ";
    cin >> c;
    cout << "Введите верхнюю границу отрезка изменения Y (d): ";
    cin >> d;
    cout << "Введите шаг изменения Y (h2): ";
    cin >> h2;
    cin.ignore();
}

void Put(float zMin)
{
    cout << endl << "Наименьшее значение функции z(x, y): " << zMin << endl;
}
