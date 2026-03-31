#pragma once
//подсчет сивлолв строки с использлванием указателя
#include <iostream>
#include <iomanip>

using namespace std;

void Ex4_10()
{
	system("chcp 1251");
	const int MAX = 80;
	char buffer[MAX];
	char* pbuffer = buffer;
	cout << endl << "Введите строку не длниее " << MAX << "символ (-а, -ов) :" << endl;
	cin.getline(buffer, MAX, '\n');
	
	while (*pbuffer)
		pbuffer++;

	cout << endl << "Строка \"" << buffer << "\" содержит " << pbuffer - buffer << " символов.";
	cout << endl;
	cin >> buffer;
}