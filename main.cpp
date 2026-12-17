// Лабораторная работа № 1. Вариант 21.
// Выполнил: Санкин А. В., группа ПИ-63.
// Дата выполнения: 17.12.2026

#include <iostream>
using namespace std;

// ===== Расчётные функции варианта =====

// Пройденный путь (расстояние) при скорости v и времени t
double distance(double v, double t) {
    return v * t;
}

// Скорость при пройденном пути s и времени t
double speed(double s, double t) {
    return s / t;
}

// Время движения при пути s и скорости v
double travelTime(double s, double v) {
    return s / v;
}

// ===== Главная функция: меню =====

int main() {
    int choice;
    double s, v, t;

    do {
        cout << "\n=== Вариант 21: Равномерное движение ===\n";
        cout << "1. Расстояние (S = v * t)\n";
        cout << "2. Скорость (v = S / t)\n";
        cout << "3. Время движения (t = S / v)\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите скорость v (м/с) и время t (с): ";
            cin >> v >> t;
            if (t < 0) {
                cout << "Ошибка: время не может быть отрицательным.\n";
            }
            else {
                cout << "Расстояние S = " << distance(v, t) << " м\n";
            }
            break;
        case 2:
            cout << "Введите расстояние S (м) и время t (с): ";
            cin >> s >> t;
            if (t <= 0) {
                cout << "Ошибка: время должно быть больше нуля (деление на ноль).\n";
            }
            else {
                cout << "Скорость v = " << speed(s, t) << " м/с\n";
            }
            break;
        case 3:
            cout << "Введите расстояние S (м) и скорость v (м/с): ";
            cin >> s >> v;
            if (v == 0) {
                cout << "Ошибка: скорость не может быть равна нулю (деление на ноль).\n";
            }
            else if (s / v < 0) {
                cout << "Ошибка: расстояние и скорость должны иметь одинаковый знак.\n";
            }
            else {
                cout << "Время t = " << travelTime(s, v) << " с\n";
            }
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
