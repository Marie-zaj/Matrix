#include <iostream>
#include "Matrix.h"
#include "A.h"
using namespace std;

int main()
{
    cout << "Matrix<int>:\n";
    Matrix<int> m1(2, 2);
    Matrix <int> m2(2, 2);

    m1.Input();
    m2.FillRandom();

    m1.Output();
    cout << endl;
    m2.Output();

    Matrix<int> m3 = m1 + m2;
    cout << "\nSum:\n";
    m3.Output();

    cout << "Max: " << m3.FindMax() << endl;
    cout <<  "Min: " << m3.FindMin() << endl;

    cout << "\nMatrix<A>:\n";
    Matrix<A> ma1(2, 2);
    Matrix<A> ma2(2, 2);

    ma1.FillRandom();
    ma2.FillRandom();

    ma1.Output();
    cout << endl;
    ma2.Output();

    Matrix<A> ma3 = ma1 * ma2;
    cout << "\nMultiplication:\n";
    ma3.Output();

    cout << "Max A: " << ma3.FindMax() << endl;
    cout << "Min A: " << ma3.FindMin() << endl;
    
    return 0;

}