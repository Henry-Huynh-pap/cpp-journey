#include <bits/stdc++.h>

using namespace std;

int countDigits(int n);
int is_economical(int n);

int main(){

    cout << is_economical(1024) << '\n';
    cout << is_economical(14) << '\n';
    cout << is_economical(125) << '\n';

    cout << '\n' << '\n';
    
    return 0;
}

int countDigits(int n){      
    
    int count = 0;

    while(n > 0){
        count++;
        n = n / 10;
    }

    return count;
}

int is_economical(int n){

    int countDigitN = countDigits(n);
    int digitsFactor = 0;
    int temp = n;

    for(int i = 2; i <= temp; i++){
        if(temp % i == 0){
            int exp = 0;
            while(temp % i == 0){
                temp = temp / i;
                exp++;
            }
            digitsFactor += countDigits(i);
            if(exp > 1){
                digitsFactor += countDigits(exp);
            }
        }
    }

    if(countDigitN == digitsFactor) return 1;
    if(digitsFactor < countDigitN) return 2;
    return 3;
}