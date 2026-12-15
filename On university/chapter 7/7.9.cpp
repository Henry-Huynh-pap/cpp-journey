#include <bits/stdc++.h>
using namespace std;

int main(){

    int array[100], size, i;

    cout << "Enter the size of the array: ";
    cin >> size;

    for(i = 0; i < size; i++){
        cout << "array[ " << i << " ] = ";
        cin >> array[i];
    }

    for(int j = 0; j < size; j++){
        cout << array[j] << " ";
    }

    int count = 0;
    int total = 0;

    for(int j = 0; j < size; j++){

        for(int k = 0; k < j; k++){
            if(array[j] == array[k]){
                count++;
            }
        }

        for(int k = 0; k < size; k++){
            if(array[j] == array[k]){
                total++;
            }
        }

        if(count == 0 && total == 2 ){
            array[j] = array[j-1];
        }
    }

    cout << '\n';
    for(int j = 0; j< size; j++){
        cout << array[j] << " ";
    }

    return 0;
}

// 2 
// 