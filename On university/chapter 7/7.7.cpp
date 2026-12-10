#include <bits/stdc++.h>
using namespace std;

void checkAppear(int array[], int size);

int main(){

    int size, array[20], i;

    cout << "Enter the size of the array: ";
    cin >> size;

    for(i = 0; i < size; i++){
        cout << "Enter the value of elements "  << i + 1 << ": ";
        cin >> array[i];
    }

    checkAppear(array, size);

    return 0;
}

void checkAppear(int array[], int size){

    for(int i = 0; i < size ; i++){

        int count = 0;
        for(int k = 0; k < i; k++){

            if(array[k] == array[i]){
                count++;
            }
        }

        int total = 0;
        for(int j = 0; j < size ; j++){

            if(array[i] == array[j]){
                total++;
            }
        }

        if(count == 0 && total >= 2){
            cout << array[i] << " ";
        }
    }
}