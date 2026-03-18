#pragma once
#include <iostream>
#include <string>

using namespace std;

class Matrix
{
private:
    int** a;
    int n;

public:
    // Конструктор без параметрів
    Matrix();
    // Конструктор ініціалізації
    Matrix(int size);
    // Конструктор копіювання
    Matrix(const Matrix& m);
    // Деструктор
    ~Matrix();

    int GetN() const;
    void SetN(int size);

    int Get(int i, int j) const;
    void Set(int i, int j, int value);

    Matrix& operator=(const Matrix& m);
    int* operator[](int i); // індексація

    operator string() const;

    // Норма
    int Norm() const;

    // Віднімання матриць
    friend Matrix operator-(const Matrix& m1, const Matrix& m2);
    // Порівняння
    friend bool operator==(const Matrix& m1, const Matrix& m2);
    // Норма
    friend bool operator!=(const Matrix& m1, const Matrix& m2);

    // Префіксні оператори
    Matrix& operator++();    // ++m
    Matrix& operator--();    // --m

    // Постфіксні оператори
    Matrix operator++(int);  // m++
    Matrix operator--(int);  // m--

    friend ostream& operator<<(ostream& out, const Matrix& m);
    friend istream& operator>>(istream& in, Matrix& m);
};