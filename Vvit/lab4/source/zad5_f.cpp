#include <iostream>
#include <cmath>
#define _USE_MATH_DEFINES
#include "math.h"

using namespace std;

double func5(double x, double y)
{
    double b; // Локальный объект
    b = cbrt((x + y) / (0.2 * x)) * sin(pow(tan(x), 2));
    return b; // Возврат b в вызывающую функцию
}
