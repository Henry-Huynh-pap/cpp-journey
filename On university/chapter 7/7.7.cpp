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

    int count = 0;
    int resultCount = 0;
    int result[20];

    for(int i = 0; i < size ; i++){

        for(int j = 0; j < size ; j++){

            if(array[i] == array[j]){
                count++;
            }
        }

        if(count >= 2){
            result[resultCount] = array[i];
            resultCount++;
        }

        count = 0;
    }

    for(int i = 0; i < resultCount; i++){
        cout << result[i] << " ";
    }
}