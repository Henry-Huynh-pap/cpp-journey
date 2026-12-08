#include <bits/stdc++.h>

using namespace std;

double Largest_element(double arr[], int k);
double Smallest_element(double arr[] , int k);
double Average_sml_lar(double smallest, double largest);

int main(){

    int i, size;
    double a[10];

    cout << "Enter array size (Max:10): ";
    cin >> size;

    if(size < 1){
        cout << "\nThis is out of range. \n";
        exit(0);
    }

    cout << "\nEnter value of each element: \n";
    
    for(i = 0; i < size; i++){
        cout << "\nEnter value of element arr[" << i << "] : ";
        cin >> a[i];
    }

    cout << "\nThe values in array are: \n\n";
    for(i = 0; i < size; i++){
        cout << " " << a[i] << " ";
    }

    double largest_element = Largest_element(a, size);
    cout << "\n\nLargest Element's value in an Array is: " << largest_element << '\n';

    double smallest_element = Smallest_element(a,size);
    cout << "\n\nSmallest Element's value in an Array is: " << smallest_element << '\n';

    double avg = Average_sml_lar(largest_element, smallest_element);
    cout << "\n\n The average of the largest and the smallest element is: " << avg << '\n';

    return 0;
}

double Largest_element(double arr[], int k){
    double largest = arr[0];
    int i;
    for(i = 0; i< k; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }
    return (largest);
}

double Smallest_element(double arr[] , int k){
    double smallest = arr[0];

    for(int i = 0; i < k; i++){
        if(arr[i] < smallest){
            smallest = arr[i];
        }
    }
    return(smallest);
}

double Average_sml_lar(double smallest, double largest){
    double avg;

    avg = (smallest + largest) / 2;

    return avg;
}