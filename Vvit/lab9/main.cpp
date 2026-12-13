// Файл main.cpp — главная функция программы
#include <iostream>


// Первый обязательный блок (Для кроссплатформености приложения)
#ifdef _WIN32
#include <windows.h>
#endif
// Конец первого блока (Для кроссплатформености приложения)

// Подключение библиотек 
#include "Header.h"

int main()
{
// Второй обязательный блок (Для кроссплатформености приложения)
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif
// Конец второго блока (Для кроссплатформености приложения)

    // Ваш код согласно варианту (Вариант № 5)
    srand(static_cast<unsigned>(time(0)));

    int M[N_MAX];
    int N, a, b;

    cout << "=== Лабораторная работа № 9. Вариант № 5 ===" << endl;
    inputParameters(N, a, b);
    fillArray(M, N, a, b);

    cout << "\n--- Исходный массив M[" << N << "] ---" << endl;
    printArray(M, N);

    long long cmpCount = 0;
    long long swapCount = 0;
    selectionSortWithStats(M, N, cmpCount, swapCount);

    cout << "\n--- Отсортированный по возрастанию массив M[" << N << "] ---" << endl;
    printArray(M, N);

    cout << "\n--- Статистика сортировки методом прямого выбора ---" << endl;
    cout << "Количество выполненных сравнений:   " << cmpCount << endl;
    cout << "Количество выполненных перестановок: " << swapCount << endl;

// Третий обязательный блок (Для кроссплатформености приложения)
#ifdef _WIN32
    system("PAUSE");
#else
    std::cout << "Нажмите Enter для продолжения..." << std::endl;
    std::cin.get();
#endif
// Конец третьего блока (Для кроссплатформености приложения)

    return 0; // Пишится только в случае int main(), в противном случае данная строка не пишется 
}
