#include <iostream>
using namespace std;

int main()
{
    int a[50], n;
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < n; i++)
    {
        if (i > 0) cout << " ";
        cout << a[i];
    }
    cout << "\n";

    int maxVal = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > maxVal)
            maxVal = a[i];

    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] == maxVal)
            count++;

    cout << maxVal << "\n";
    cout << count << "\n";
    return 0;
}