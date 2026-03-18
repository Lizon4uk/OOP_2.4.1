#include <iostream>
#include "Matrix.h"
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n;
    cout << u8"Введіть розмір N: ";
    cin >> n;

    Matrix A(n), B(n);

    cout << u8"Введіть матрицю A:" << endl;
    cin >> A;

    cout << u8"Введіть матрицю B:" << endl;
    cin >> B;

    cout << u8"\nМатриця A:\n" << A << endl;
    cout << u8"Матриця B:\n" << B << endl;

    Matrix C = A - B;

    cout << u8"A - B:\n" << C << endl;

    if (A == B)
        cout << u8"Матриці рівні\n";
    else
        cout << u8"Матриці НЕ рівні\n";

    cout << u8"Норма матриці A: " << A.Norm() << endl;

    cout << u8"Збільшення матриці A (префіксний ++A):" << endl;
    ++A;
    cout << A << endl;

    cout << u8"Зменшення матриці A (постфіксний A--):" << endl;
    A--;
    cout << A << endl;

    // Індексування
    cout << u8"A[0][0] = " << A[0][0] << endl;

    cout << u8"Розмір класу Matrix: " << sizeof(Matrix) << endl;

#pragma pack(push, 1)
    cout << u8"Розмір з pack(1): " << sizeof(Matrix) << endl;
#pragma pack(pop)

    return 0;
}