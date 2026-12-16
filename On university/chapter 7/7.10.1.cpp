#include <bits/stdc++.h>
using namespace std;

int main(){

    int arrayOne[20], arrayTwo[20], size;

    cout << "Enter the value of the size array: ";
    cin >> size;

    cout << "Enter the elements of the first array\n";

    for(int i = 0; i < size;i++){
        cout << "Array [" << i << "] = ";
        cin >> arrayOne[i]; 
    }

    cout << "Enter the elements of the second array\n";

    for(int i = 0; i < size;i++){
        cout << "Array [" << i << "] = ";
        cin >> arrayTwo[i]; 
    }

    for(int i = 0; i < size; i++){
        arrayOne[i] = arrayOne[i] * arrayTwo[i];
    }

    for(int i = 0; i < size; i++){
        cout << "Array [ " << i << " ] = " << arrayOne[i] << " ";  
    }

    return 0;
}