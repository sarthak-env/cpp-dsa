// Problem: Take two dates (day and month) and determine which one comes first in the calendar.
// Phase: 1 - Conditionals
// Level: 5 [Q9]

#include <iostream>
using namespace std;

int main(){
    int day1, month1;
    int day2, month2;

    cout<<"Enter the first date (day month): ";
    cin>>day1>>month1;

    cout<<"Enter the second date (day month): ";
    cin>>day2>>month2;

    if(month1<1 || month1>12 || month2<1 || month2>12 || day1<1 || day1>31 || day2<1 || day2>31){
        cout<<"Invalid date entered \n";
        return 0;
    }

    if(month1<month2){
        cout<<"The first date comes earlier in the calendar \n";
    }
    else if(month1>month2){
        cout<<"The second date comes earlier in the calendar \n";
    }
    else{
        if(day1<day2){
            cout<<"The first date comes earlier in the calendar \n";
        }
        else if(day1>day2){
            cout<<"The second date comes earlier in the calendar \n";
        }
        else{
            cout<<"Both dates are the same \n";
        }
    }

    return 0;
}