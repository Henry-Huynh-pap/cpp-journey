#include <iostream>
using namespace std;

int main()
{
    int a[50], n;
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

    int maxVal = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > maxVal)
            maxVal = a[i];

    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] == maxVal)
            count++;

    cout << maxVal << endl;
    cout << count << endl;
    return 0;
}