#include <bits/stdc++.h>
using namespace std;

int main(){
    
    int array1[20], array2[20], size, size2;

    cout << "Enter the size of the array: ";
    cin >> size;

    for(int i = 0; i < size; i++){
        cout << "The value of array [ " << i << " ] = ";
        cin >> array1[i];
    }

    for(int i = 0; i < size; i++){

        bool exist = false;

        for(int j = 0; j < size2; j++){
            if(array1[i] == array2[j]){
                exist = true;
            }
        }

        if(!exist){
            array2[size2++] = array1[i];
        }
    }

    for(int i = 0; i < size2; i++){
        cout << array2[i] << " ";
    }

    return 0;
}