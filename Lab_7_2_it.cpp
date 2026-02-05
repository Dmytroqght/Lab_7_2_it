// Lab_7_2_2.cpp
// Ганжа Дмитро
// Лабораторна робота  #7.2.
// Опрацювання багатовимірних масивів ітераційними способами.
// Варіант 11

#include <iostream>
#include <iomanip>
#include <time.h>
#include <windows.h>

using namespace std;

void Create(int** a, const int rowCount, const int colCount, const int Low, const int High);
void Print(int** a, const int rowCount, const int colCount);
int SumMinEvenCols(int** a, const int rowCount, const int colCount);

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand((unsigned)time(NULL));
    int rowCount, colCount;
    cout << "Кількість рядків (k): "; cin >> rowCount;
    cout << "Кількість стовпчиків (n): "; cin >> colCount;


    int** a = new int* [rowCount];
    for (int i = 0; i < rowCount; i++)
        a[i] = new int[colCount];
    int Low = 1, High = 50;
    Create(a, rowCount, colCount, Low, High);
    cout << "Сформована матриця:" << endl;
    Print(a, rowCount, colCount);
    int sum = SumMinEvenCols(a, rowCount, colCount);
    cout << "Сума мінімальних елементів у парних стовпцях: " << sum << endl;
    for (int i = 0; i < rowCount; i++) delete[] a[i];
    delete[] a;

    return 0;
}
void Create(int** a, const int rowCount, const int colCount, const int Low, const int High) {
    for (int i = 0; i < rowCount; i++)
        for (int j = 0; j < colCount; j++)
            a[i][j] = Low + rand() % (High - Low + 1);
}
void Print(int** a, const int rowCount, const int colCount) {
    for (int i = 0; i < rowCount; i++) {
        for (int j = 0; j < colCount; j++)
            cout << setw(4) << a[i][j];
        cout << endl;
    }
}
int SumMinEvenCols(int** a, const int rowCount, const int colCount) {
    int totalSum = 0;
    // Крок j += 2 забезпечує прохід тільки по парних стовпцях
    for (int j = 0; j < colCount; j += 2) {
        int minInCol = a[0][j]; // Припускаємо, що перший елемент стовпця - мінімальний
        for (int i = 1; i < rowCount; i++) {
            if (a[i][j] < minInCol)
                minInCol = a[i][j];
        }
        totalSum += minInCol;
    }
    return totalSum;
}