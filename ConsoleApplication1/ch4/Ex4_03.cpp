#pragma once
//подсчет символов строки
#include <iostream>
#include <iomanip>

using namespace std;

void Ex4_03()
{
	system("chcp 1251");
	const int MAX = 80; 
	char buffer[MAX];
	int count = 0;
	char symb = 'п';
	cout << "введите \n";
	cin >> buffer;
	while (buffer[count] != '\0')
		count++;
	cout << endl << "Строка \"" << buffer << "\" содержит " << count << " симовлов.";
	cout << endl;
	cin >> buffer[2];
}
void test_ch()
{

	setlocale(LC_ALL, ".866");


	char symbol;
	char choice;
	char p = 'ш';

	do {
		cout << "\n================================" << endl;
		cout << "Введите символ т " << endl;

		cin >> symbol;

		unsigned char usymbol = static_cast<unsigned char>(symbol);

		cout << "\nРезультат:" << endl;
		cout << "  Символ: '" << symbol << "'" << endl;
		cout << "  Десятичный код: " << (int)usymbol << endl;
		cout << "  Шестнадцатеричный код: 0x" << hex << (int)usymbol << dec << endl;
		cout << "\n================================" << endl;
		cout << "  Символ т из cout '" << ((char)(p + 240) )<< "'" << endl;
		cout << "  Символ т ии cout литерал '" << 'т' << "'" << endl;
		cout << "  Десятичный код: " << (int)p << endl;
		cout << "  Шестнадцатеричный код: 0x" << hex << (int)p << dec << endl;

		cout << "\nПродолжить? (y/n): ";
		cin >> choice;

	} while (choice == 'y' || choice == 'Y');

	cout << "\nПрограмма завершена!" << endl;
	system("pause");
}