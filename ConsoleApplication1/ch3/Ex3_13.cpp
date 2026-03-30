#pragma once
//демострация вложеных циклов для вычесления факториала
#include <iostream>

using std::cout;
using std::cin;
using std::endl;

void Ex3_13()
{
	setlocale(LC_ALL, "Russian");
	char indicator = 'n';
	long value = 0, factorial = 0;
	do
	{
		cout << endl << "Введите целое число: ";
		cin >> value;
		factorial = 1;
		for (int i = 2; i <= value; i++)
			factorial *= i;
		cout << "факториал " << value << "равен " << factorial;
		cout << endl << "хотите ввести еще одно число (y или n)? ";
		cin >> indicator;
	} while ((indicator == 'y') || (indicator == 'Y'));
}