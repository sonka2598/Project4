#include <iostream>
#include <vector>
#include <Windows.h>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int i = 1;
    int sum = 0;

    while (i != 0) {
        std::cout << "Введите целое число или число '0', чтобы закончить:\n";
        std::cin >> i;
        sum += i;
    }
    std::cout << "Сумма: ";
    std::cout << sum;
}
