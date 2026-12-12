// Problem: Take day and month and check if it forms a valid calendar date (ignoring leap years).
// Phase: 1 - Conditionals
// Level: 5 [Q3]

#include<iostream>
using namespace std;

int main(){
    int day, month;

    cout<<"Enter day (1-7): ";
    cin>>day;

    cout<<"Enter month (1-12): ";
    cin>>month;

    int maxDays;

    if(month==1 || month==3 || month==5 || month==7 || month==8 || month==10 || month==12){
        maxDays=31;
    }
    else if(month==4 || month==6 || month==9 || month==11){
        maxDays=30;
    }
    else if (month==2){
        maxDays=28;
    }
    else {
        cout<<"Invalid month \n";
        return 0;
    }

    if (day>=1 && day<=maxDays){
        cout << "Valid date \n";
    }
    else {
        cout << "Invalid day for this month \n";
    }

    return 0;
}