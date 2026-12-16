#include <iostream>
using namespace std;

int main()
{
    int a[10][10], row, col;
    cout << "Nhap so dong: ";
    cin >> row;
    cout << "Nhap so cot: ";
    cin >> col;

    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            cin >> a[i][j];

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
            cout << "A[" << i << "][" << j << "] = " << a[i][j] << "  ";
        cout << endl;
    }

    for (int i = 0; i < row; i++)
    {
        int sum = 0;
        for (int j = 0; j < col; j++)
            sum += a[i][j];
        cout << "Sum of value of elements in row " << i << ": " << sum << endl;
    }

    for (int j = 0; j < col; j++)
    {
        int sum = 0;
        for (int i = 0; i < row; i++)
            sum += a[i][j];
        cout << "Sum of value of elements in column " << j << ": " << sum << endl;
    }
    return 0;
}