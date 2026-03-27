#include <iostream>
#include <vector>
#include <Windows.h>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	std::cout << "Введите целое число:\n";
	int number = 0;
	std::cin >> number;
	for (int i = 0; i < 10; i++)
	{
		std::cout << number << " x " << i << " = " << number * i << "\n";
	}
}