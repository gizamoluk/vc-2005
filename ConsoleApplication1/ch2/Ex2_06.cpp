#pragma once
//упражненя с запятой
#include <iostream>

using std::cout;
using std::cin;
using std::endl;

void Ex2_06() {
	setlocale(LC_ALL, "Russian");
	long num1 = 0, num2 = 0, num3 = 0, num4 = 0;
	num4 = (num1 = 10, num2 = 20, num3 = 30);
	cout << endl << "значение серии выражении " << "является значениу самого правго из них: "
		<< num4;
	cout << endl;
	cin >> num1;
}
