#include <iostream>
using namespace std;

int main()
{
    int a[100], n;
    cout << "Nhap so phan tu: ";
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < n; i++)
    {
        int j = i + 1;
        while (j < n)
        {
            if (a[j] == a[i])
            {
                for (int k = j; k < n - 1; k++)
                    a[k] = a[k + 1];
                n--;
            }
            else
                j++;
        }
    }

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}