#include <bits/stdc++.h>
using namespace std;

int main(){

    int arr[50], n;
    bool positive = false;

    cout << "Enter n: ";
    cin >> n;

    if(n > 0){
         positive = true;
    }
    else{
        positive = false; 
        return 0;
    }

    for(int i = 0; i < n; i++){
        cout << "Enter the value for arr [" << i << "] = ";
        cin >> arr[i];
    }

    int maxValue = arr[0];
    for(int i = 0; i < n; i++){
        if(arr[i] > maxValue){
            maxValue = arr[i];
        }
    }

    cout << maxValue << '\n';

    int count = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] == maxValue){
            count++;
        }
    }

    cout << count;

    return 0;
}