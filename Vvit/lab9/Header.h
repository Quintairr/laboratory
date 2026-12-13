#pragma once
#ifndef HEADER_H
#define HEADER_H

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

const int N_MAX = 100;

using namespace std;

// Прототипы функций ввода-вывода и заполнения массива
void inputParameters(int& N, int& a, int& b);
void fillArray(int M[], int N, int a, int b);
void printArray(const int M[], int N);

// Прототип функции сортировки методом прямого выбора с подсчётом статистики
void selectionSortWithStats(int M[], int N, long long& cmpCount, long long& swapCount);

#endif
