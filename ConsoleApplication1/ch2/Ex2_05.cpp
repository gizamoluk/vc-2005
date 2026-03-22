#pragma once
//вычисление рулонов обоев, необходимо дл€ того,
//что бы обклеить комнату
#include <iostream>


using std::cout;
using std::cin;
using std::endl;


void Ex2_05() {
	//setlocale(LC_ALL, "ru_RU.utf8");
	setlocale(LC_ALL, "Russian");
	double height = 0.0, widht = 0.0, length = 0.0;//разме комнаты
	double perimeter = 0.0;	//периметр комнаты
	const double rollwidth = 21.0;//ширина стадартноно рулона
	const double rolllength = 12.0*33.0;//длина стандартноно рулона
	int strip_per_roll = 0;//кол-во полос в рулоне
	int strip_reqd = 0;//необходим количество полос
	int nrolls = 0;
	cout << endl//начать новоую строку
		<< "¬ведите высоту комнаты в дюймах: ";
	cin >> height;
	cout << endl//начать новою сторку
		<< "¬ведите длину и ширину в дюймах: ";
	cin >> length >> widht;
	strip_per_roll = rolllength / height;//плучить кол-во полос в рулоне
	perimeter = 2.0*(length + widht);//вычилить пермиетр комнаты
	strip_reqd = perimeter / rollwidth;//получить необходимое колво полос
	nrolls = strip_reqd / strip_per_roll;//вычеслить кол-во рулонов
	cout << endl
		<< "ƒл€ оклейки ввашей комнаты понадобитьс€ " << nrolls << " рулонов обоев."
		<< endl;

}