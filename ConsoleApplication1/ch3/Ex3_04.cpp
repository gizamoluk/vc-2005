#pragma once
//услови€о операции при выборе вывода
#include <iostream>

using std::cout;
using std::cin;
using std::endl;

void Ex3_04()
{
	setlocale(LC_ALL, "Russian");
	int nCakes = 1;//количество пироженых
	cout << endl << "” нас есть " << nCakes << " пирожн" << ((nCakes > 1) ? "ых" : "ое") << endl;
	++nCakes;
	cout << endl << "” нас есть " << nCakes << " пирожн" << ((nCakes > 1) ? "ых" : "ое") << endl;

}