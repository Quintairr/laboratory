// Файл SortFunctions.cpp — сортировка массива методом прямого выбора
#include "Header.h"

// Сортировка массива M[N] по возрастанию методом прямого выбора
// с подсчётом количества сравнений (cmpCount) и перестановок (swapCount)
void selectionSortWithStats(int M[], int N, long long& cmpCount, long long& swapCount)
{
    cmpCount = 0;
    swapCount = 0;

    for (int i = 0; i < N - 1; ++i)
    {
        int minIdx = i; // индекс минимального элемента в неотсортированной части

        for (int j = i + 1; j < N; ++j)
        {
            ++cmpCount; // подсчёт каждого сравнения элементов
            if (M[j] < M[minIdx])
            {
                minIdx = j;
            }
        }

        if (minIdx != i)
        {
            int temp = M[i];
            M[i] = M[minIdx];
            M[minIdx] = temp;
            ++swapCount; // подсчёт каждой перестановки (swap)
        }
    }
}
