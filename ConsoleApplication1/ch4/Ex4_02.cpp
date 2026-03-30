#pragma once
//демострация инициаиации массива
#include <iostream>
#include <iomanip>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

void Ex4_02()
{
	int value[5] = { 1,2,3 };
	int junk[5];
	cout << endl;
	for (int i = 0; i < 5; i++)
		cout << setw(12) << value[i];
	cout << endl;
	for (int i = 0; i < 5; i++)
		cout << setw(12) << junk[i];
	cout << endl;
	cin >> value[0];
}