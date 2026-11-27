#include <iostream>
#include <cmath>
#define _USE_MATH_DEFINES
#include "math.h"

using namespace std;

double func5(double x, double y);

int main()
{
    setlocale(LC_ALL, "rus");
    double x, y, b;
    cout << " Ввод x= ";
    cin >> x;
    cout << endl << "Ввод y= ";
    cin >> y;
    b = func5(x, y); // Вызов функции func5
    cout << endl << "результат b= " << b << endl;
    system("PAUSE");
    return 0;
}
