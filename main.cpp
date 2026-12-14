// Лабораторная работа № 2. Вариант 13, 12.
// Выполнил: Мирошниченко Д.С., Логинов Л.Д. , группа ПИ-64.
#include "loginov.h"
#include <iostream>
#include <Windows.h>
#include <cmath>
using namespace std;
// ===== Расчётные функции варианта =====

// ===== Главная функция: меню =====
int main() {
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	int choice;
	double a, b, c;
	do {
		cout << "\n=== Вариант Х:  ===\n";
		cout << "1. Объем\n";
		cout << "2. Площадь поверхности\n";
		cout << "3. Диагональ\n";
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		switch (choice) {
		case 1:
			cout << "Введите сторону a: ";
			cin >> a;
			cout << "Объем = " << cubeVolume(a) << "\n";
			break;
		case 2:
			cout << "Введите сторону a: ";
			cin >> a;
			cout << "Площадь поверхности = " << cubeSurface(a) << "\n";
			break;
		case 3:
			cout << "Введите сторону a: ";
			cin >> a;
			cout << "Диагональ = " << cubeDiagonal(a) << "\n";
			break;
		case 0:
			cout << "Работа завершена.\n";
			break;
		default:
			cout << "Такого пункта нет.\n";
		}
	} while (choice != 0);
	return 0;
}