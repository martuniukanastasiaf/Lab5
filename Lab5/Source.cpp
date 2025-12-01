#include <iostream>
#include <vector>
#include <cmath>     // Для функції pow
#include <Windows.h> // Для української мови
#include <ctime>     // Для випадкових чисел

using namespace std;

// ==========================================
// ЗАВДАННЯ 1: Сума квадратів (Одновимірний)
// ==========================================

// Спосіб А: Вказівники (Dynamic Array)
void Task1_Pointer(int size) {
    cout << "\n[Вказівники] Генеруємо масив..." << endl;
    int* arr = new int[size]; // Виділення пам'яті
    long long sum = 0;

    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 10 + 1; // Числа від 1 до 10
        cout << arr[i] << " ";
        sum += pow(arr[i], 2); // Додаємо квадрат числа
    }

    cout << "\nСума квадратів: " << sum << endl;
    delete[] arr; // Звільнення пам'яті
}

// Спосіб Б: Вектор (STL Vector)
void Task1_Vector(int size) {
    cout << "\n[Vector] Генеруємо масив..." << endl;
    vector<int> vec(size); // Оголошення вектора
    long long sum = 0;

    for (int i = 0; i < size; i++) {
        vec[i] = rand() % 10 + 1;
        cout << vec[i] << " ";
        sum += vec[i] * vec[i]; // Додаємо квадрат
    }

    cout << "\nСума квадратів: " << sum << endl;
    // Пам'ять звільняється автоматично
}

// ==========================================
// ЗАВДАННЯ 2: Сума над діагоналлю (Двовимірний)
// ==========================================

// Спосіб А: Вказівники (Dynamic Matrix)
void Task2_Pointer(int rows, int cols) {
    cout << "\n[Вказівники] Матриця " << rows << "x" << cols << ":" << endl;

    // 1. Виділення пам'яті під масив вказівників
    int** matrix = new int* [rows];
    for (int i = 0; i < rows; i++) {
        // 2. Виділення пам'яті під кожен рядок
        matrix[i] = new int[cols];
    }

    int sumAboveDiagonal = 0;

    // Заповнення і виведення
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = rand() % 10;
            cout << matrix[i][j] << "\t";

            // Умова перебування НАД головною діагоналлю: номер стовпця > номер рядка
            if (j > i) {
                sumAboveDiagonal += matrix[i][j];
            }
        }
        cout << endl;
    }

    cout << "Сума елементів НАД головною діагоналлю: " << sumAboveDiagonal << endl;

    // Звільнення пам'яті
    for (int i = 0; i < rows; i++) {
        delete[] matrix[i]; // Видаляємо рядки
    }
    delete[] matrix; // Видаляємо масив вказівників
}

// Спосіб Б: Вектор (Vector of Vectors)
void Task2_Vector(int rows, int cols) {
    cout << "\n[Vector] Матриця " << rows << "x" << cols << ":" << endl;

    // Створення матриці: вектор, що містить вектори
    vector<vector<int>> matrix(rows, vector<int>(cols));
    int sumAboveDiagonal = 0;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = rand() % 10;
            cout << matrix[i][j] << "\t";

            if (j > i) {
                sumAboveDiagonal += matrix[i][j];
            }
        }
        cout << endl;
    }
    cout << "Сума елементів НАД головною діагоналлю: " << sumAboveDiagonal << endl;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(0)); // Ініціалізація генератора випадкових чисел

    int choice;
    cout << "Лабораторна робота №5. Варіант 4\n";
    cout << "1. Завдання 1 (Сума квадратів)\n";
    cout << "2. Завдання 2 (Сума над діагоналлю)\n";
    cout << "Ваш вибір: ";
    cin >> choice;

    if (choice == 1) {
        int n;
        cout << "Введіть розмір масиву: ";
        cin >> n;
        Task1_Pointer(n);
        cout << "-------------------";
        Task1_Vector(n);
    }
    else if (choice == 2) {
        int n;
        cout << "Введіть розмір квадратної матриці (напр. 3, 4): ";
        cin >> n;
        Task2_Pointer(n, n);
        cout << "-------------------";
        Task2_Vector(n, n);
    }

    system("pause");
    return 0;
}