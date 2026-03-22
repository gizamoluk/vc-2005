#pragma once
//демонстрация области видимости переменных
#include <iostream>

using std::cout;
using std::cin;
using std::endl;
int count1 = 100;//глобальная версия count1

void Ex2_08() {
	setlocale(LC_ALL, "Russian");
	int count1 = 10;//внешнеяя
	int count3 = 50;
	cout << endl << "Значения внешней count1 = " << count1 << endl;
	cout << endl << "Значения глобальной count1 = " << ::count1 << endl;//из внешнего блока
	{//здесь начинается новая область видимости...
		int count1 = 20;//это скрывает внешнюю cout1
		int count2 = 30;
		cout << "Значение внутрненей count1 = " << count1 << endl;
		cout << "Значение глобально count1 = " << ::count1 << endl;//из внутренего блока
		count1 += 3;//это изменяте внутреннюю count1
		count3 += count2;
	}//...а здесь она заканчивается
	cout << "Значения внешней count1 = " << count1 << endl
		<< "Значения внешней count3 = " << count3 << endl;
	//cout << count2 << endl; // убериете комментарии получите ошибку
	cin >> count1;
}