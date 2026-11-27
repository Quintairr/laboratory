#include <iostream>
#include <limits>
#include <cstdlib>
// Подключение библиотек

// Первый обязательный блок (Для кроссплатформенности приложения)
#ifdef _WIN32
#include <windows.h>
#endif
// Конец первого блока (Для кроссплатформенности приложения)

// Подключение прототипов функции
void GetData(double& a, double& b, double& x, double& y, double& z);
int GetChoice();
void PutResult(double result, int branch, int method);
void PutInvalidChoice();

double G1(double a, double b, double x, double y, double z, int& branch);
double G2(double a, double b, double x, double y, double z, int& branch);

int main()
{
    // Второй обязательный блок (Для кроссплатформенности приложения)
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif
    // Конец второго блока (Для кроссплатформенности приложения)

    double a = 0.0;
    double b = 0.0;
    double x = 0.0;
    double y = 0.0;
    double z = 0.0;
    double result = 0.0;
    int branch = 0;
    int choice = 0;
    bool validChoice = true;

    GetData(a, b, x, y, z);
    choice = GetChoice();

    switch (choice)
    {
        case 1:
            result = G1(a, b, x, y, z, branch);
            break;
        case 2:
            result = G2(a, b, x, y, z, branch);
            break;
        default:
            PutInvalidChoice();
            validChoice = false;
            break;
    }

    if (validChoice)
        PutResult(result, branch, choice);

    // Третий обязательный блок (Для кроссплатформенности приложения)
#ifdef _WIN32
    system("PAUSE");
#else
    std::cout << "Нажмите Enter для продолжения..." << std::endl;
    // Удаляем символ перевода строки, оставшийся после ввода выбора.
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();
#endif
    // Конец третьего блока (Для кроссплатформенности приложения)

    return 0; // Пишется только в случае int main(), в противном случае данная строка не пишется
}
