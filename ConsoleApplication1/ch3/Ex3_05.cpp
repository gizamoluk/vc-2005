#pragma once
//исползование оператора switch
#include <iostream>

using std::cout;
using std::cin;
using std::endl;

void Ex3_05()
{
	setlocale(LC_ALL, "Russian");
	int choice = 0;
	cout << endl
		<< "Ёлекторнна€ книга рецептов к вашим услугам" << endl
		<< "вы можете выбрать любое из следущих изысканны блюд: " << endl
		<< endl << "1 вареные €йца"
		<< endl << "2 жареные €йца"
		<< endl << "3 взбитые €йца"
		<< endl << "4 запеченные €йца"
		<< endl << endl << "укажите номер выбора: ";
	cin >> choice;
	switch (choice)
	{
	case 1:cout << endl << "саврить несколько €иц" << endl;
		break;
	case 2:cout << endl << "зажарить несколько €иц" << endl;
		break;
	case 3:cout << endl << "взбить несколько €иц" << endl;
		break;
	case 4:cout << endl << "запечть несколько €иц" << endl;
		break;
	default:cout << endl << "вы введи непраильный номер. попробуте сырые €йца." << endl;	
	}
}
