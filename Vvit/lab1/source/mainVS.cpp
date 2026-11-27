#include <iostream>
#include <clocale>
#include <cstdlib>

int main()
{
    setlocale(LC_ALL, "rus");
    std::cout << "Hello, Экосистема C++!" << std::endl;
#ifdef _MSC_VER
    std::cout << "Компилятор: MSVC " << (_MSC_VER / 100) << (_MSC_VER % 100) << std::endl;
#elif defined(__GNUC__)
    std::cout << "Компилятор: GCC " << __GNUC__ << "." << __GNUC_MINOR__ << std::endl;
#elif defined(__clang__)
    std::cout << "Компилятор: Clang " << __clang_major__ << "." << __clang_minor__ << std::endl;
#endif
    std::cout << "Стандарт C++: " << __cplusplus << std::endl;
    std::cout << "Студент: Вахонин М.А., группа БПС2601" << std::endl;
    system("PAUSE");
    return 0;
}
