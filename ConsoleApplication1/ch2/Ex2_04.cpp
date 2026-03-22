#pragma once
//приминения управляющих последовательностей
#include <iostream>
#include <iomanip>

using std::cout;
using std::cin;

void Ex2_04() 
{
	char newline = '\n';
	cout << newline;
	cout << "\"We\'ll make our escape in sequence\", he said.";
	cout << "\n\tThe program\'s over, it\'s time take make a beep beep";
	cout << newline;
	cin >> newline;
}