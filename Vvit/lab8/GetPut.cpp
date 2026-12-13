// Файл GetPut.cpp с функциями ввода исходных данных и вывода результатов
#include <iostream>

using namespace std;

// Функция ввода исходных данных
void GetM(long long& m, int& Nmax)
{
    do
    {
        cout << "Введите целое число m (m > 1): ";
        cin >> m;
        if (m <= 1)
        {
            cout << "Ошибка: число m должно быть строго больше 1. Повторите ввод.\n";
        }
    } while (m <= 1);

    do
    {
        cout << "Введите максимальное число итераций Nmax: ";
        cin >> Nmax;
        if (Nmax <= 0)
        {
            cout << "Ошибка: Nmax должно быть положительным. Повторите ввод.\n";
        }
    } while (Nmax <= 0);
}

// Функция вывода результатов
void PutRes(long long m, int k, long long pow4, int i)
{
    cout << endl;
    cout << "Исходное число m = " << m << endl;
    cout << "Наибольшее целое k (4^k < m) равно " << k << endl;
    cout << "Значение 4^" << k << " = " << pow4 << endl;
    cout << "Результат найден за " << i << " итераций" << endl;
}
