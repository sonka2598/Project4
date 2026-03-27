#include <iostream>
#include <vector>
#include <Windows.h>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int number = 0;
	std::cout << "Введите целое число: \n";
	std::cin >> number;
	int sum = 0;

	while (number % 10 > 0) {
		sum += number % 10;
		number /= 10;
	}
	std::cout << sum;
}