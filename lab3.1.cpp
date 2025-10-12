// Lab_03_1.cpp
// Ганжа Дмитро
// Лабораторна робота №3.1
// Розгалуження, задане формулою: функція однієї змінної.
// Варіант 11

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x;   // вхідний параметр
    double y;   // результат обчислення виразу
    double A;   // проміжний результат - функціонально стала частина виразу
    double B;   // проміжний результат - функціонально змінна частина виразу
    double e = 2.71;

    cout << "x = ";
    cin >> x;

    A = 2 * fabs(5 - x);

    // спосіб 1: розгалуження у скороченій формі 
    if (x <= -1)
        B = -pow(e, fabs(2 + x));
    if (x > -1 && x < 1)
        B = -pow(sin(1 / fabs(2 + x)), 2);
    if (x >= 2)
        B = -pow(cos(x), 2) / (1 + fabs(sin(x)));

    y = A + B;

    cout << "1) y = " << y << endl;

    // спосіб 2: розгалуження у повній формі 
    if (x <= -1)
        B = -pow(e, fabs(2 + x));
    else 
        if (x > -1 && x < 1)
        B = -pow(sin(1 / fabs(2 + x)), 2);
    else 
        B = -pow(cos(x), 2) / (1 + fabs(sin(x)));

    y = A + B;

    cout << "2) y = " << y << endl;

    cin.get();
    return 0;
}
