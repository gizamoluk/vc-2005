#pragma once
//вычисление расхода бензина
#include <iostream>
#include <iomanip>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

void Ex4_01()
{
	setlocale(LC_ALL, "Russian");
	const int MAX = 20;
	double gas[MAX];
	long miles[MAX];
	long count = 0;
	char indicator = 'y';

	while ((indicator=='y') || (indicator=='Y') && count < MAX )
	{
		cout << endl << "ввдите объем бенщина: ";
		cin >> gas[count];
		cout << "введите показания одометра: ";
		cin >> miles[count];
		++count;
		cout << "Продолжить ввод (y или n)? ";
		cin >> indicator;
	}

	if (count <= 1)// count = 1 послк ввода одной пары значении
	{//...необходимо мининму 2 измерения
		cout << endl << "Извините - необходимо минимум два измерения.";
		return;
	}

	//Вывод результат от 2-го замера до последнего
	for (int i = 1; i < count; i++)
		cout << endl << setw(2) << i << "."// Номер ввода
		<< "Купдено бензина = " << gas[i] << " галлонов" // Вывод бензина
		<< " пробег составил " // Расстояние в милях на один галлон
		<< (miles[i] - miles[i - 1]) / gas[i] << " миль на галлон.";

	cout << endl;

}