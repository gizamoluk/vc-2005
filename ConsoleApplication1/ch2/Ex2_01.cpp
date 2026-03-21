#pragma once
//Пример простой программы
#include <iostream>

using std::cout;
using std::endl;

void Ex2_01() {
	int apples, oranges;
	int fruit;
	apples = 5; oranges = 6;
	fruit = apples + oranges;
	cout << endl;
	cout << " Апельсин не единственный фрукт..." << endl
		<< "- и всего у нас " << fruit << " фруктов";
	cout << endl;
	std::cin >> apples;
}