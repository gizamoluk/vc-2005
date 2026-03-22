#pragma once
//использовние расширенно опертора if
#include <iostream>

using std::cout;
using std::cin;
using std::endl;

void Ex3_02()
{
	setlocale(LC_ALL, "Russian");
	long number = 0;
	cout << endl << "Введите целое число меньше 2 миллиардов";
	cin >> number;
	if (number % 2L)
		cout << endl//oздесь остаток равен 1
		<< "Ваше число нечетное"  << endl;
	else
		cout << endl//здесь остаток равен 1
		<< "Ваше число четное" << endl;
}