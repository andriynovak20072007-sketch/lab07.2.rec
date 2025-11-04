#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

void Create(int** a, const int rowCount, const int colCount, const int Low, const int High, int i = 0, int j = 0)
{
    if (i >= rowCount)
        return;
    a[i][j] = Low + rand() % (High - Low + 1);
    if (j < colCount - 1)
        Create(a, rowCount, colCount, Low, High, i, j + 1);
    else
        Create(a, rowCount, colCount, Low, High, i + 1, 0);
}

void Print(int** a, const int rowCount, const int colCount, int i = 0, int j = 0)
{
    if (i >= rowCount)
    {
        cout << endl;
        return;
    }
    cout << setw(4) << a[i][j];
    if (j < colCount - 1)
        Print(a, rowCount, colCount, i, j + 1);
    else
    {
        cout << endl;
        Print(a, rowCount, colCount, i + 1, 0);
    }
}

void SwapMaxWithMin(int** a, int rowCount, int colCount, int i = 1)
{

    if (i >= rowCount)
        return;
    int evenMaxCol = 0;
    for (int j = 1; j < colCount; j++)
        if (a[i][j] > a[i][evenMaxCol])
            evenMaxCol = j;
    int oddMinCol = 0;
    for (int j = 1; j < colCount; j++)
        if (a[i - 1][j] < a[i - 1][oddMinCol])
            oddMinCol = j;
    int temp = a[i][evenMaxCol];
    a[i][evenMaxCol] = a[i - 1][oddMinCol];
    a[i - 1][oddMinCol] = temp;
    SwapMaxWithMin(a, rowCount, colCount, i + 2);
}

int main()
{
    srand((unsigned)time(NULL));
    int k, n;
    cout << "k = ";
    cin >> k;
    cout << "n = ";
    cin >> n;
    int Low = 1, High = 57;
    int** a = new int* [k];
    for (int i = 0; i < k; i++)
        a[i] = new int[n];
    Create(a, k, n, Low, High);
    Print(a, k, n);
    SwapMaxWithMin(a, k, n);
    cout << "new array:" << endl;
    Print(a, k, n);
    for (int i = 0; i < k; i++)
        delete[] a[i];
    delete[] a;
    return 0;
}