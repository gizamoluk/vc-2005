#pragma once
//использовние директвы using
#include <iostream>
namespace ex2_11 {
	int value = 0;
}

using namespace ex2_11;//сделать доступными все имена
using namespace std;

void Ex2_11() {
	setlocale(LC_ALL, "Russian");
	cout << "Введите целое число: ";
	cin >> value;
	cout << "\nВы ввели " << value << endl;
}

