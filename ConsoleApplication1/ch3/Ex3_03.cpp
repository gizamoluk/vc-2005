#pragma once
//проверка букв с помощью логиских операции
#include <iostream>

using std::cout;
using std::cin;
using std::endl;

void Ex3_03()
{
	setlocale(LC_ALL, "Russian");
	char letter = 0;
	cout << endl << "Введите букву: ";
	cin >> letter;
	if ( (letter >= 'A' && letter <= 'Z') || (letter >= 'a' && letter <= 'z') )
		cout << endl << "вы ввели букву" << endl;
	else
		cout << endl << "Вы ввели не букву" << endl;
}