#include <iostream>
#include <cstdlib>    // для rand() та srand()
#include <ctime>      // для time()
#include <cmath>      // для abs()

using namespace std;

int main() {
    // Встановлення локалі для українського тексту
    setlocale(LC_CTYPE, "ukr");

    // Ініціалізація генератора випадкових чисел
    srand(static_cast<unsigned int>(time(0)));

    const int ROWS = 5;   // кількість рядків 
    const int COLS = 5;   // кількість стовпців 

    int matrix[ROWS][COLS];

    // 1. Заповнення матриці випадковими числами від -5 до 15 
    cout << "Сгенерована матриця " << ROWS << "x" << COLS << ":\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            matrix[i][j] = rand() % 21 - 5;  // діапазон [-5; 15]
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
    cout << endl;

    int targetColumn = -1;  // -1 означає, що стовпець ще не знайдено

    // 2. Пошук першого стовпця з нулем
    for (int j = 0; j < COLS; j++) {
        bool hasZero = false;
        for (int i = 0; i < ROWS; i++) {
            if (matrix[i][j] == 0) {
                hasZero = true;
                break;
            }
        }
        if (hasZero) {
            targetColumn = j + 1; // номер стовпця (починаючи з 1)
            break;
        }
    }

    if (targetColumn != -1) {
        cout << "Номер першого стовпця, що містить хоча б один нуль: " << targetColumn << endl;
    }
    else {
        cout << "У матриці немає жодного нульового елемента." << endl;
    }

    int sumAbove = 0;
    // 3. Обчислення суми модулів елементів вище головної діагоналі
    for (int i = 0; i < ROWS; i++) {
        for (int j = i + 1; j < COLS; j++) {   // j починається з i+1, щоб бути вище діагоналі
            sumAbove += abs(matrix[i][j]);
        }
    }
    cout << "Сума модулів елементів вище головної діагоналі: " << sumAbove << endl;

    return 0;
}