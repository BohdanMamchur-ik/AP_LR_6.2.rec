// Алгоритмізація та програмування
// Лабораторна робота № 6.2 (рекурсивний спосіб)
// Мамчур Богдан Тарасович ІК-12
// Варіант 9

#include <iostream>
#include <iomanip>
#include <ctime>

using namespace std;


void Create(int* a, const int size, const int Low, const int High, int i);
void Print(int* a, const int size, int i);
int SumOddIndices(int* a, const int size, int i);

int main()
{
    srand((unsigned)time(NULL)); 

    const int n = 10; 
    int a[n];

    int Low = -10; 
    int High = 10; 

    Create(a, n, Low, High, 0);
    Print(a, n, 0);

    cout << "S = " << SumOddIndices(a, n, 0) << endl;

    return 0;
}


void Create(int* a, const int size, const int Low, const int High, int i)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}


void Print(int* a, const int size, int i)
{
    cout << setw(4) << a[i];
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}


int SumOddIndices(int* a, const int size, int i)
{
    if (i < size)
    {
        if (a[i] % 2 != 0) 
            return i + SumOddIndices(a, size, i + 1);
        else
            return SumOddIndices(a, size, i + 1);
    }
    else
        return 0; 
}