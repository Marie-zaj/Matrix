#pragma once
#include <iostream>
#include <cstdlib>
using namespace std;
template <class T>
class Matrix
{
    T** data;
    int rows;
    int cols;
public:
    Matrix(int r = 2, int c = 2);
    ~Matrix();

    void Input();
    void FillRandom();
    void Output() const;

    Matrix operator+(const Matrix& other) const;
    Matrix operator-(const Matrix& other) const;
    Matrix operator*(const Matrix& other) const;
    Matrix operator/(const Matrix& other) const;

    T FindMax() const;
    T FindMin() const;
};


template <class T>
Matrix<T>::Matrix(int r, int c)
{
    rows = r;
    cols = c;

    data = new T * [rows];
    for (int i = 0; i < rows; i++)
        data[i] = new T[cols];
}

template <class T>
Matrix<T>::~Matrix()
{
    for (int i = 0; i < rows; i++)
        delete[] data[i];
    delete[] data;
}

template <class T>
void Matrix<T>::Input()
{
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> data[i][j];
}

template <class T>
void Matrix<T>::FillRandom()
{
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            data[i][j] = T(rand() % 10);
}

template <class T>
void Matrix<T>::Output() const
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << data[i][j] << " ";
            cout << endl;
        }
    }
}

template <class T>
Matrix<T> Matrix<T>::operator+(const Matrix& other) const
{
    Matrix result(rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result.data[i][j] = data[i][j] + other.data[i][j];
    return result;
}

template <class T>
Matrix<T> Matrix<T>::operator-(const Matrix& other) const
{
    Matrix result(rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result.data[i][j] = data[i][j] - other.data[i][j];
    return result;
}

template <class T>
Matrix<T> Matrix<T>::operator*(const Matrix& other) const
{
    Matrix result(rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result.data[i][j] = data[i][j] * other.data[i][j];
    return result;
}

template <class T>
Matrix<T> Matrix<T>::operator/(const Matrix& other) const
{
    Matrix result(rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result.data[i][j] = data[i][j] / other.data[i][j];
    return result;
}

template <class T>
T Matrix<T>::FindMax() const
{
    T max = data[0][0];
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (data[i][j] > max)
                max = data[i][j];
    return max;
}

template <class T>
T Matrix<T>::FindMin() const
{
    T min = data[0][0];
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (data[i][j] < min)
                min = data[i][j];
    return min;
}