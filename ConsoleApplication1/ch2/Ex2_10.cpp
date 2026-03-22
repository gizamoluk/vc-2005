#pragma once
//объявления простраство имен
#include <iostream>
namespace myStuff {
	int value = 0;
}
using std::cout;
using std::cin;
using std::endl;

void Ex2_10() {
	setlocale(LC_ALL, "Russian");
	cout << "Введите целое число: ";
	cin >> myStuff::value;
	cout << "\nВы ввели " << myStuff::value << endl;
}