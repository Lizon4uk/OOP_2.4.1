#include "Matrix.h"
#include <sstream>

// Конструктор без параметрів
Matrix::Matrix()
{
    n = 0;
    a = nullptr;
}

// Конструктор ініціалізації
Matrix::Matrix(int size)
{
    SetN(size);

    a = new int* [n];
    for (int i = 0; i < n; i++)
    {
        a[i] = new int[n];
        for (int j = 0; j < n; j++)
            a[i][j] = 0;
    }
}

// Конструктор копіювання
Matrix::Matrix(const Matrix& m)
{
    n = m.n;
    a = new int* [n];

    for (int i = 0; i < n; i++)
    {
        a[i] = new int[n];
        for (int j = 0; j < n; j++)
            a[i][j] = m.a[i][j];
    }
}

// Деструктор
Matrix::~Matrix()
{
    for (int i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;
}

int Matrix::GetN() const
{
    return n;
}

void Matrix::SetN(int size)
{
    if (size <= 0)
    {
        cout << u8"Помилка: неправильний розмір!" << endl;
        exit(1);
    }
    n = size;
}

int Matrix::Get(int i, int j) const
{
    return a[i][j];
}

void Matrix::Set(int i, int j, int value)
{
    a[i][j] = value;
}

// Присвоєння
Matrix& Matrix::operator=(const Matrix& m)
{
    if (this != &m)
    {
        for (int i = 0; i < n; i++)
            delete[] a[i];
        delete[] a;

        n = m.n;
        a = new int* [n];

        for (int i = 0; i < n; i++)
        {
            a[i] = new int[n];
            for (int j = 0; j < n; j++)
                a[i][j] = m.a[i][j];
        }
    }
    return *this;
}

// Індексування
int* Matrix::operator[](int i)
{
    return a[i];
}

// Перетворення в string
Matrix::operator string() const
{
    stringstream ss;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            ss << a[i][j] << " ";
        ss << endl;
    }
    return ss.str();
}

// Віднімання матриць
Matrix operator-(const Matrix& m1, const Matrix& m2)
{
    Matrix res(m1.n);

    for (int i = 0; i < m1.n; i++)
        for (int j = 0; j < m1.n; j++)
            res.a[i][j] = m1.a[i][j] - m2.a[i][j];

    return res;
}

// Порівняння
bool operator==(const Matrix& m1, const Matrix& m2)
{
    if (m1.n != m2.n) return false;

    for (int i = 0; i < m1.n; i++)
        for (int j = 0; j < m1.n; j++)
            if (m1.a[i][j] != m2.a[i][j])
                return false;

    return true;
}

bool operator!=(const Matrix& m1, const Matrix& m2)
{
    return !(m1 == m2);
}

// Норма
int Matrix::Norm() const
{
    int min = a[0][0];
    int max = a[0][0];

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
        {
            if (a[i][j] < min) min = a[i][j];
            if (a[i][j] > max) max = a[i][j];
        }

    return abs(max - min);
}

// Префіксний інкремент
Matrix& Matrix::operator++() {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j]++;
        }
    }
    return *this;
}

// Префіксний декремент
Matrix& Matrix::operator--() {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j]--;
        }
    }
    return *this;
}

// Постфіксний інкремент
Matrix Matrix::operator++(int) {
    Matrix temp(*this);
    ++(*this);
    return temp;
}

// Постфіксний декремент
Matrix Matrix::operator--(int) {
    Matrix temp(*this);
    --(*this);
    return temp;
}

ostream& operator<<(ostream& out, const Matrix& m)
{
    out << string(m);
    return out;
}

istream& operator>>(istream& in, Matrix& m)
{
    for (int i = 0; i < m.n; i++)
        for (int j = 0; j < m.n; j++)
            in >> m.a[i][j];

    return in;
}