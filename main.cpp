// Лабораторная работа № 2. Вариант 13, 12.
// Выполнил: Мирошниченко Д.С., Логинов Л.Д. , группа ПИ-64.
#include <iostream>
#include <Windows.h>
using namespace std;
// ===== Расчётные функции варианта =====
// Сюда вставлять функции
// ===== Главная функция: меню =====
int main() {
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	int choice;
	double a, b, c;
	do {
		cout << "\n=== Вариант Х:  ===\n";
		// Сюда вставлять пункты
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		switch (choice) {
		//Сюда вставлять пункты
		default:
			cout << "Такого пункта нет.\n";
		}
	} while (choice != 0);
	return 0;
}