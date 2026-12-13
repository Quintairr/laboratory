// Файл main.cpp с главной функцией
#ifdef _WIN32
#include <windows.h>
#endif
#include <clocale>
#include <iostream>

using namespace std;

// Прототипы пользовательских функций из других файлов проекта
void GetM(long long& m, int& Nmax);
int FindMaxK(long long m, int Nmax, long long& pow4, int& i);
void PutRes(long long m, int k, long long pow4, int i);

int main()
{
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif

    long long m, pow4;
    int k, i, Nmax;

    GetM(m, Nmax);                      // вызов функции ввода исходных данных
    k = FindMaxK(m, Nmax, pow4, i);     // вызов функции решения задачи
    PutRes(m, k, pow4, i);              // вызов функции вывода результатов

#ifdef _WIN32
    system("PAUSE");
#else
    std::cout << "Нажмите Enter для продолжения..." << std::endl;
    std::cin.get();
#endif
    return 0;
}
