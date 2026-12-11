#include <iostream>
#include <cmath>
#include <stdio.h>
#include <windows.h>

double a_equal(double x, double y, double z)
{
    return ((pow(y, 1.0 / 5.0) - x)) * (fabs(y - z) / (y - x)) / (1 + pow(y - x, 2));
}

double b_equal(double x, double y, double z)
{
    const double e = 2.71828;
    double a = a_equal(x, y, z);
    return a * pow(e, -sqrt(z)) * cos(y * x / a);
}

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    double y, x, z, a, b;
    const double e = 2.71828;
    printf("Введіть X: ");
    scanf_s("%lf", &x);
    printf("Введіть Y: ");
    scanf_s("%lf", &y);
    printf("Введіть Z: ");
    scanf_s("%lf", &z);

    //changes below
    printf("git");

    printf("Результат для А: %d\n", (int)a_equal(x, y, z));
    printf("Результат для В: %d\n", (int)b_equal(x, y, z));
    return 0;
}
// txt
