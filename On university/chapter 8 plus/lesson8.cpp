#include <bits/stdc++.h>
using namespace std;

long long a[1000000];

int main(){

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int n;
    cin >> n;

    for(int i = 0; i < n ; i++){
        cin >> a[i];
    }

    long long maxSum = a[0];
    int bestStart = 0, bestEnd = 0;

    for(int direction = 1; direction >= -1; direction -= 2){

        long long sum = a[0];
        int start = 0;

        for(int i = 1; i < n ; i++){

            bool sameTrend = (a[i] - a[i-1]) * direction > 0;

            if(sameTrend && sum >= 0){
                sum += a[i];
            }
            else{
                sum = a[i];
                start = i;
            }

            if(sum > maxSum){
                maxSum = sum;
                bestStart = start;
                bestEnd = i;
            }
        }
    }

    cout << maxSum << '\n';

    for(int i = bestStart; i <= bestEnd; i++){
        cout << a[i] << " ";
    }

    return 0;
}