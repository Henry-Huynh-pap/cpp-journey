#include <bits/stdc++.h>
using namespace std;

int main(){

    int a[50] , n;
    bool positive;

    cin >> n;

    if(n > 0){
        positive = true;
    }
    else{
        positive = false;

        return 0;
    }

    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    cout << '\n';
    for(int i = 0; i < n; i++){
        cout << a[i] << '\n';
    }

    int count = 0;
    for(int i = 0; i < n; i++){
        
        int divisors = 0;
        for(int j = 0; j <= a[i]; j++){
            if(a[i] % j == 0){
                divisors++;
            }
        }

        if(divisors == 2){
            count++;
        }
    }

    cout << count;


    return 0;
}