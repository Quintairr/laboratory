#include <iostream>
// Подключение библиотек 

// Первый обязательный блок (Для кроссплатформености приложения)
#ifdef _WIN32
#include <windows.h>
#endif
// Конец первого блока (Для кроссплатформености приложения)


// Подключение прототипов функции
void Get(float& a, float& b, float& h1, float& c, float& d, float& h2);
float RegCikl2(float a, float b, float h1, float c, float d, float h2);
void Put(float zMin);

int main()
{
// Второй обязательный блок (Для кроссплатформености приложения)
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif
// Конец второго блока (Для кроссплатформености приложения)

    
//Ваш код согласно варианту
    float a, b, h1, c, d, h2, zMin;
    Get(a, b, h1, c, d, h2);
    zMin = RegCikl2(a, b, h1, c, d, h2);
    Put(zMin);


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
