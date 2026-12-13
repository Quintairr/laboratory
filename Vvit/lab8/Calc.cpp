// Файл Calc.cpp с функцией решения поставленной задачи
#include <iostream>
#include <iomanip>

using namespace std;

// Функция поиска наибольшего целого k, при котором 4^k < m
int FindMaxK(long long m, int Nmax, long long& pow4, int& i)
{
    i = 0;          // счетчик числа итераций
    int k = 0;      // начальное значение степени k
    pow4 = 1;       // значение 4^0 = 1

    cout << "\nВычисление наибольшего k (4^k < " << m << "):" << endl;
    cout << "\tитерация\tстепень k\tзначение 4^k" << endl;
    cout << "\t" << i << "\t\t" << k << "\t\t" << pow4 << endl;

    // Итеративный цикл со страховкой от зацикливания (i < Nmax)
    // Проверяем, останется ли следующая степень (pow4 * 4) строго меньше m
    while (pow4 <= (m - 1) / 4 && i < Nmax)
    {
        k++;
        pow4 *= 4;
        i++;
        cout << "\t" << i << "\t\t" << k << "\t\t" << pow4 << endl;
    }

    return k;
}
