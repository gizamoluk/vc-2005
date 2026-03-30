#pragma once
//подсчет символов строки
#include <iostream>
#include <iomanip>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

void Ex4_03()
{
	setlocale(LC_ALL, "Russian");
	const int MAX = 80; 
	char buffer[MAX];
	int count = 0;
	cout << "Введите строку не длинее 80 символов: \n";
	cin.getline(buffer, MAX, '\n');
	while (buffer[count] != '\0')
		count++;
	cout << endl << "Строка \"" << buffer << "\" содержит " << count << " симовлов.";
	cout << endl;
	cin >> buffer[2];
}