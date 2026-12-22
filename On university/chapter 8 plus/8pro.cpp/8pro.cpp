#include <bits/stdc++.h>
using namespace std;

struct Course{
    string name;
    int day, startTime, endTime;
};

bool overLap(Course i, Course j){
    return i.day == j.day && j.startTime <= i.endTime && i.startTime <= j.endTime;
}

int main(){

    freopen("thongtin.txt","r",stdin);
    freopen("output_hople.txt","w",stdout);

    string studentId;
    cin >> studentId;

    Course course [100];
    int number = 0;
    char dash;

    while( number < 100 && cin >> course[number].name && cin >> course[number].day
           && cin >> course[number].startTime && cin >> dash && cin >> course[number].endTime){
        number++;
    }

    cout << studentId << "\n";

    for(int i = 0; i < number; i++){
        bool valid = true;

        for(int j = 0; j < number; j++){
            if(i != j && overLap(course [i],course [j])){
                valid = false;
            }
        }

        if(valid){
            cout << course[i].name << " " << course[i].day << " " << course[i].startTime 
             << "-" << course[i].endTime << '\n';
        }
    }

    return 0;
}