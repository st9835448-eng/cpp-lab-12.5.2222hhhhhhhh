// Лабораторна робота №5. Завдання 3 (Варіант 12)
// Виконав: Савріцький Артем, група ІСТ-21, варіант 12

#include <iostream>
#include <cmath>
#include <iomanip>
#include <clocale>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    double a, b, h;
    cout << "Введіть початок відрізка a: ";
    cin >> a;
    cout << "Введіть кінець відрізка b: ";
    cin >> b;
    cout << "Введіть крок h: ";
    cin >> h;

    cout << "\n|     X     |     Y     |\n";
    cout << "|-----------|-----------|\n";

    double x = a;
    while (x <= b + 1e-9) {
        if (10 - 5 * x < 0) {
            cout << "Значення x = " << fixed << setprecision(2) << x
                 << " не належить ОДЗ (10 - 5x < 0). Роботу припинено.\n";
            break;
        }
        double y = 6 * pow(x, 3) + sqrt(10 - 5 * x);
        cout << "| " << setw(9) << fixed << setprecision(2) << x
             << " | " << setw(9) << setprecision(4) << y << " |\n";
        x += h;
    }

    return 0;
}
