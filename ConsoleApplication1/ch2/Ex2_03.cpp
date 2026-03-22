#pragma once
//упражнения по выводу
//применения манипулятора
#include <iostream>
#include <iomanip>

using std::cout;
using std::endl;
using std::setw;

void Ex2_03() {
	int num = 1234, num2 = 5678;
	cout << endl;								//начать новою сторку
	cout <<setw(6) << num << setw(6)<< num2;	//вывести два значения
	cout << endl;
	std::cin >> num;
}