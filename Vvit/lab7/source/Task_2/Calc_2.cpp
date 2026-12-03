#include <iostream>
using namespace std;

float f(float x, float y);

float RegCikl2(float a, float b, float h1, float c, float d, float h2)
{
    int n1 = int((b + h1 / 2.0f - a) / h1) + 1;
    int n2 = int((d + h2 / 2.0f - c) / h2) + 1;
    float zMin = 1E38f;
    float x, y, z;

    cout << endl << "Таблица значений функции z = f(x, y)" << endl;
    cout << "\tx\ty\tz" << endl;

    for (int i = 1; i <= n1; i++)
    {
        x = a + (i - 1) * h1;
        for (int j = 1; j <= n2; j++)
        {
            y = c + (j - 1) * h2;
            z = f(x, y);
            if (z < zMin)
            {
                zMin = z;
            }
            cout << "\t" << x << "\t" << y << "\t" << z << endl;
        }
    }
    return zMin;
}

float f(float x, float y)
{
    return x + 1.0f / x + (1.0f - y) / 2.0f;
}
