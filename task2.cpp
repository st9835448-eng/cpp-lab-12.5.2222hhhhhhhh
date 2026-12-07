// Лабораторна робота №5. Завдання 2 (Варіант 12)
// Виконав: Савріцький Артем, група ІСТ-21, варіант 12

#include <iostream>
#include <clocale>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    double product = 1.0;
    for (int i = 10; i <= 98; i += 2) {
        product *= i;
    }

    cout << "Добуток усіх парних двозначних чисел: " << product << endl;

    return 0;
}
