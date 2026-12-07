// Problem: Take a month number (1–12) and print the number of days in that month (ignore leap years).
// Phase: 1 - Conditionals
// Level: 2 [Q10]

#include <iostream>
using namespace std;

int main() {
    cout<<"1  - January \n";
    cout<<"2  - February \n";
    cout<<"3  - March \n";
    cout<<"4  - April \n";
    cout<<"5  - May \n";
    cout<<"6  - June \n";
    cout<<"7  - July \n";
    cout<<"8  - August \n";
    cout<<"9  - September \n";
    cout<<"10 - October \n";
    cout<<"11 - November \n";
    cout<<"12 - December \n";

    int month_no;
    cout<<"Enter the month number: ";
    cin>>month_no;

    if(month_no >=1 && month_no <=12){

        if(month_no == 1 || month_no == 3 || month_no == 5 || month_no == 7 || month_no == 8 || month_no == 10 || month_no == 12) {
            cout<<"The month has 31 days \n";
        }
        else if(month_no == 4 || month_no == 6 || month_no == 9 || month_no == 11) {
            cout<<"The month has 30 days \n";
        }

        else {
            cout<<"The month has 28 days \n";
        }
    }
    else{
        cout<<"Enter a valid month \n";
    }

    return 0;
}
