// Лабораторна робота №5. Завдання 1 (спільне для всіх варіантів)
// Виконав: Савріцький Артем, група ІСТ-21, варіант 12

#include <iostream>
#include <cmath>
#include <clocale>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    double x, y;
    for (int i = 1; i <= 5; i++) {
        cout << "Введіть значення x" << i << ": ";
        cin >> x;
        y = sin(x) + fabs(5 * x - 1.5);
        cout << "При x = " << x << ", y = " << y << endl << endl;
    }

    return 0;
}
