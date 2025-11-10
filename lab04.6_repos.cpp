// Lab_4.6.cpp
// < Гузик Микола >
// Лабораторна робота № 4.5
// Вкладені цикли 
// Варіант 15

#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double S;
    int n, k;

    // 1) while
    S = 0;
    n = 1;
    while (n <= 18)
    {
        k = n;
        while (k <= 20)
        {
            S += (sqrt(1.0 - fabs(1.0 * k / n))) / (2.0 * n * n + 1.0 * k * k);
            k++;
        }
        n++;
    }
    cout << S << endl;

    // 2) do-while
    S = 0;
    n = 1;
    do {
        k = n;
        do {
            S += (sqrt(1.0 - fabs(1.0 * k / n))) / (2.0 * n * n + 1.0 * k * k);
            k++;
        } while (k <= 20);
        n++;
    } while (n <= 18);
    cout << S << endl;

    // 3) for (n++, k++)
    S = 0;
    for (n = 1; n <= 18; n++)
    {
        for (k = n; k <= 20; k++)
        {
            S += (sqrt(1.0 - fabs(1.0 * k / n))) / (2.0 * n * n + 1.0 * k * k);
        }
    }
    cout << S << endl;

    // 4) for (n--, k--)
    S = 0;
    for (n = 18; n >= 1; n--)
    {
        for (k = 20; k >= n; k--)
        {
            S += (sqrt(1.0 - fabs(1.0 * k / n))) / (2.0 * n * n + 1.0 * k * k);
        }
    }
    cout << S << endl;

    return 0;
}