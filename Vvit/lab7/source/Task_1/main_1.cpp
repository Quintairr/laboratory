#include <iostream>

// Первый обязательный блок (Для кроссплатформености приложения)
#ifdef _WIN32
#include <windows.h>
#endif
// Конец первого блока (Для кроссплатформености приложения)


// Подключение прототипов функции
void Get(float& a, float& b, float& h);
void RegCikl(float a, float b, float h, int& nPos);
void Put(int nPos);

int main()
{
// Второй обязательный блок (Для кроссплатформености приложения)
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif
// Конец второго блока (Для кроссплатформености приложения)

    
//Ваш код согласно варианту
    float a, b, h;
    int nPos;
    Get(a, b, h);
    RegCikl(a, b, h, nPos);
    Put(nPos);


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
