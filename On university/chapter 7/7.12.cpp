#include <iostream>
using namespace std;

int main()
{
    int a[10][10], row, col, n, m;
    cout << "Nhap so dong: ";
    cin >> row;
    cout << "Nhap so cot: ";
    cin >> col;

    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            cin >> a[i][j];

    cout << "Nhap dong n: ";
    cin >> n;
    cout << "Nhap cot m: ";
    cin >> m;

    int sumRow = 0, maxRow = a[n][0], minRow = a[n][0];
    for (int j = 0; j < col; j++)
    {
        sumRow += a[n][j];
        if (a[n][j] > maxRow) maxRow = a[n][j];
        if (a[n][j] < minRow) minRow = a[n][j];
    }

    int sumCol = 0, maxCol = a[0][m], minCol = a[0][m];
    for (int i = 0; i < row; i++)
    {
        sumCol += a[i][m];
        if (a[i][m] > maxCol) maxCol = a[i][m];
        if (a[i][m] < minCol) minCol = a[i][m];
    }

    cout << "Sum of row " << n << ": " << sumRow << endl;
    cout << "Sum of column " << m << ": " << sumCol << endl;
    cout << "Largest in row " << n << ": " << maxRow << endl;
    cout << "Smallest in row " << n << ": " << minRow << endl;
    cout << "Largest in column " << m << ": " << maxCol << endl;
    cout << "Smallest in column " << m << ": " << minCol << endl;
    return 0;
}