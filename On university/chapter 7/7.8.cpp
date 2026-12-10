#include <bits/stdc++.h>
using namespace std;

void insertNewIndex(int arr[], int size);
void displayNewArray(int arr[], int size);

int main(){

    int arr[10],size, i;

    cout << "Enter the size of the array: ";
    cin >> size;

    cout << "Enter the value for its elements" << '\n';
    
    for(i = 0; i < size; i++){
        cout << "\nEnter the value for elements " << i << " : ";
        cin >> arr[i];
    }

    insertNewIndex(arr, size);

    return 0;
}

void insertNewIndex(int arr[], int size){

    int index, input;

    cout << "Enter the index to insert a new elements: ";
    cin >> index;

    for(int i = size; i > index; i--){
        arr[i] = arr[i - 1];
    }

    cout << "Enter the new element for the index value: ";
    cin >> input;

    arr[index] = input;
    size++;

    displayNewArray(arr, size);
}

void displayNewArray(int arr[], int size){
    for(int i = 0; i < size; i++){
        cout << arr[i] << " " ;
    }
}

