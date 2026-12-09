#include <bits/stdc++.h>
using namespace std;

double averageEven(int array[], int size);
double averageOdd(int array[], int size);

int main(){

    int array[100];
    int size, i;

    cout << "Enter the size of the array: ";
    cin >> size;

    for(i = 0; i <= size -1 ; i++){
        cout << "Enter the value for element "<< i + 1 << ": ";
        cin >> array[i];
    }

    double averageOfEven = averageEven(array,size);

    cout << "The average value of even numbers of the array: " << averageOfEven << '\n';

    double averageOfOdd = averageOdd(array, size);

    cout << "The average value of odd numbers of the array: " << averageOfOdd << '\n';

    return 0;
}

double averageEven(int array[], int size){

    double sum = 0;
    double average;
    int count = 0;
    
    for(int i = 0; i <= size - 1; i++){
        if(array[i] % 2 == 0){
            sum += array[i];
            count++;
        }
    }

    if(count == 0){
        return 0;
    }

    average = sum / count;

    return average;
}

double averageOdd(int array[], int size){

    double sum = 0;
    double average;
    int count = 0;

    for(int i = 0; i <= size - 1; i++){
        if(array[i] % 2 != 0){
            sum += array[i];
            count++;
        }
    }

    if(count == 0){
        return 0;
    }

    average = sum / count;

    return average;
}