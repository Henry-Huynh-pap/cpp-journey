#include <iostream>
using namespace std;

bool isPrime(int x)
{
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0)
            return false;
    return true;
}

int main()
{
    int a[50], n;
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> a[i];

    int count = 0;
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << endl;
        if (isPrime(a[i]))
            count++;
    }
    cout << count << endl;
    return 0;
}