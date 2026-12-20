#include <bits/stdc++.h>
using namespace std;

int main(){

    int a[20][20], row, col, n,m;
    bool running;

    cout << "Enter the row = ";
    cin >> row;

    cout << "Enter the col = ";
    cin >> col;

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            cout << "Enter the value for array[" << i << "][" << j << "] = ";
            cin >> a[i][j]; 
        }
    }

    cout << "\n";
    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            cout << "Array[" << i << "][" << j << "] = " << a[i][j] << " ";
        }
        cout << '\n';
    }

    cout << '\n';
    cout << "Enter n: ";
    cin >> n;

    n--;
    if(n >=0 && n < row){
        running = true;
    }
    else{
        running = false;
        return 0;
    }

    int sumRow = 0;
    for(int i = n; i < row && i == n; i++){
        for(int j = 0; j < col; j++){
            sumRow += a[i][j];
        }
    }

    cout << "The sum of value in row number " << n + 1 << " = " << sumRow << '\n';

    cout << '\n';
    cout << "Enter m: ";
    cin >> m;

    m--;
    if( m >= 0 && m < col){
        running = true;
    }
    else{
        running = false;
        return 0;
    }

    int sumCol = 0;
    for(int j = m; j < col && j == m; j++){
        for(int i = 0; i < row; i++){
            sumCol += a[i][j];
        }
    }

    cout << "The sum of value in col number " << m + 1 << " = " << sumCol << "\n" << "\n";

    int largestEleRow = a[0][0];
    for(int i = n; i < row && i == n; i++){
        for(int j = 0; j < col; j++){
            if(a[i][j] > largestEleRow){
                largestEleRow = a[i][j];
            }
        }
    }

    cout << "The largest row in number " << n + 1 << " = " << largestEleRow << '\n';

    int smallestEleRow = a[0][0];
    for(int i = n; i < row && i == n; i++){
        for(int j = 0; j < col; j++){
            if(a[i][j] < smallestEleRow){
                smallestEleRow = a[i][j];
            }
        }
    }

    cout << "The smalest row in number " << n + 1 << " = "  << smallestEleRow << '\n';

    int largestEleCol = a[0][0];
    for(int j = m; j < col && j == m; j++){
        for(int i = 0; i < row; i++){
            if(a[i][j] > largestEleCol){
                largestEleCol = a[i][j];
            }
        }
    }

    cout << "The largest col in number " << m + 1 << " = " << largestEleCol << '\n';

    int smallestEleCol = a[0][0];
    for(int j = m; j < col && j == m; j++){
        for(int i = 0; i < row; i++){
            if(a[i][j] < smallestEleCol){
                smallestEleCol = a[i][j];
            }
        }
    }

    cout << "The smallest col in number " << m + 1 << " = " << smallestEleCol << '\n';


    return 0;
}

// a [0][1] a[0][2]