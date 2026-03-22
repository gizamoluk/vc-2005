#pragma once
//демонстрация вложенных оперторв if
#include <iostream>

using std::cout;
using std::cin;
using std::endl;

void Ex3_01() 
{
	setlocale(LC_ALL, "Russian");
	char letter = 0;
	cout << endl << "Введите букву: ";
	cin >> letter;
	if(letter>='A')
		if (letter <= 'Z')
		{
			cout << endl << "вы введи заглавную букву" << endl;
			return;
		}
	if (letter >= 'a')
		if (letter <= 'z')
		{
			cout << endl << "вы введи прописная букву" << endl;
			return;
		}
	cout << endl << "Вы ввели не букву" << endl;
}