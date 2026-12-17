// Лабораторная работа № 1. Вариант 21.
// Выполнил: Санкин А. В., группа ПИ-63.
#include <iostream>
using namespace std;

// ===== Расчётные функции варианта =====

// Пройденный путь (расстояние) при скорости v и времени t
double distance(double v, double t) {
    return v * t;
}

// ===== Главная функция: меню =====

int main() {
    int choice;
    double v, t;

    do {
        cout << "\n=== Вариант 21: Равномерное движение ===\n";
        cout << "1. Расстояние (S = v * t)\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите скорость v (м/с) и время t (с): ";
            cin >> v >> t;
            cout << "Расстояние S = " << distance(v, t) << " м\n";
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
