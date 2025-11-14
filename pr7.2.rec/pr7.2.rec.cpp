#include <iostream>
#include <iomanip>
#include <time.h>
#include <windows.h>
#include <locale.h>
#include <algorithm> 

using namespace std;

void Create(int** a, const int n, const int Low, const int High, int i, int j);
void Print(int** a, const int n, int i, int j);
int FindMaxInRow(int** a, const int n, const int i, int j, int j_max);
void Change(int** a, const int n, int i);

int main()
{
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand((unsigned)time(NULL));

    int Low = -10;
    int High = 90;

    int n; 
    cout << "Введіть розмір квадратної матриці n: ";
    cin >> n;

    int** a = new int* [n];
    for (int i = 0; i < n; i++)
        a[i] = new int[n];

    cout << "Початковий масив" << endl;
    Create(a, n, Low, High, 0, 0);
    Print(a, n, 0, 0);

    cout << "Змінений масив" << endl;
    Change(a, n, 0); 
    Print(a, n, 0, 0);

    for (int i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}

void Create(int** a, const int n, const int Low, const int High, int i, int j)
{
    a[i][j] = Low + rand() % (High - Low + 1);

    if (j < n - 1)
    {
        Create(a, n, Low, High, i, j + 1);
    }
    else if (i < n - 1)
    {
        Create(a, n, Low, High, i + 1, 0);
    }
}

void Print(int** a, const int n, int i, int j)
{
    cout << setw(4) << a[i][j];

    if (j < n - 1)
    {
        Print(a, n, i, j + 1);
    }
    else if (i < n - 1)
    {
        cout << endl;
        Print(a, n, i + 1, 0);
    }
    else
    {
        cout << endl << endl;
    }
}

int FindMaxInRow(int** a, const int n, const int i, int j, int j_max)
{
    if (j >= n)
        return j_max;

    if (a[i][j] > a[i][j_max])
    {
        return FindMaxInRow(a, n, i, j + 1, j);
    }
    else
    {
        return FindMaxInRow(a, n, i, j + 1, j_max);
    }
}

void Change(int** a, const int n, int i)
{
    if (i >= n)
        return;

    int j_max = FindMaxInRow(a, n, i, 1, 0);

    swap(a[i][i], a[i][j_max]);

    Change(a, n, i + 1);
}